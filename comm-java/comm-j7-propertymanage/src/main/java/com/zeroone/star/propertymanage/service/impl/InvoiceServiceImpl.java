package com.zeroone.star.propertymanage.service.impl;

import cn.hutool.core.lang.UUID;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.project.components.fastdfs.FastDfsClientComponent;
import com.zeroone.star.project.components.fastdfs.FastDfsFileInfo;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j7.propertymanage.invoice.InvoicePhotoUploadDTO;
import com.zeroone.star.project.dto.j7.propertymanage.invoice.AuditRecordsDTO;
import com.zeroone.star.project.dto.j7.propertymanage.invoice.InvoiceDetailsDTO;
import com.zeroone.star.project.dto.j7.propertymanage.invoice.QueryInvoiceDTO;
import com.zeroone.star.project.query.j7.propertymanage.invoice.InvoiceDetailsQuery;
import com.zeroone.star.project.query.j7.propertymanage.invoice.InvoiceQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.propertymanage.entity.FileRelDO;
import com.zeroone.star.propertymanage.entity.HcFileDO;
import com.zeroone.star.propertymanage.entity.Invoice;
import com.zeroone.star.propertymanage.entity.InvoiceItem;
import com.zeroone.star.propertymanage.mapper.FileRelMapper;
import com.zeroone.star.propertymanage.mapper.HcFileMapper;
import com.zeroone.star.propertymanage.mapper.InvoiceMapper;
import com.zeroone.star.propertymanage.service.InvoiceService;
import lombok.SneakyThrows;
import org.apache.commons.lang.StringUtils;
import org.slf4j.Logger;
import org.slf4j.LoggerFactory;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.beans.factory.annotation.Value;
import org.springframework.stereotype.Service;
import org.springframework.transaction.annotation.Transactional;
import org.springframework.web.multipart.MultipartFile;

import java.io.IOException;
import java.io.InputStream;
import java.util.*;

import java.util.List;

/**
 * @author ermali
 * @version 1.0
 */
@Service
public class InvoiceServiceImpl extends ServiceImpl<InvoiceMapper, Invoice> implements InvoiceService {

    @Autowired
    private InvoiceMapper invoiceMapper;
    @Autowired
    private HcFileMapper hcFileMapper;
    @Autowired
    private FileRelMapper fileRelMapper;
    @Autowired
    private FastDfsClientComponent fastDfsClientComponent;

    @Value("${fastdfs.server-url")
    private String serverUrl;

    private static Logger logger = LoggerFactory.getLogger(InvoiceServiceImpl.class);

    // 定义发票图片的关联类型编码
    private static final String FILE_REL_TYPE_INVOICE_IMAGE = "29000"; // 发票

    // 定义文件存储方式 (与 file_rel 表的 save_way 字段对应)
    private static final String FILE_SAVE_WAY_FASTDFS = "fastdfs";

    /**
     * 获取发票列表
     *
     * @param query 查询参数
     * @return 发票列表
     */
    @Override
    public List<QueryInvoiceDTO> listInvoice(InvoiceQuery query) {
        return invoiceMapper.selectInvoice(query);
    }

    @SneakyThrows
    @Transactional
    @Override
    public List<String> uploadInvoicePhoto(InvoicePhotoUploadDTO invoicePhotoUploadDTO) {
        if (invoicePhotoUploadDTO.getApplyId() == null || StringUtils.isBlank(invoicePhotoUploadDTO.getApplyId())) {
            throw new Exception("发票编号缺失");
        }

        if (invoicePhotoUploadDTO.getCommunityId() == null || StringUtils.isBlank(invoicePhotoUploadDTO.getCommunityId())) {
            throw new Exception("社区Id缺失");
        }

        if (invoicePhotoUploadDTO.getFiles() == null || invoicePhotoUploadDTO.getFiles().isEmpty()) {
            throw new Exception("图片列表缺失");
        }

        List<String> savedFileIdentifiers = new ArrayList<>();
        try {
            // 遍历每个上传的文件进行处理
            for (int i = 0; i < invoicePhotoUploadDTO.getFiles().size(); i++) {
                MultipartFile uploadFile = invoicePhotoUploadDTO.getFiles().get(i);
                String originalFileName = uploadFile.getOriginalFilename();

                if (uploadFile.isEmpty()) {
                    continue; // 跳过空文件
                }

                String fileId = UUID.randomUUID().toString().replace("-", "").substring(0, 30); // 为每个文件生成唯一ID
                String suffix = "";
                // 获取文件后缀名
                if (originalFileName != null && originalFileName.contains(".")) {
                    suffix = originalFileName.substring(originalFileName.lastIndexOf(".") + 1);
                }

                /** 文件上传到 FastDFS **/
                FastDfsFileInfo fastDfsFileInfo = fastDfsClientComponent.uploadFile(uploadFile.getBytes(), suffix);
                if (fastDfsFileInfo == null) {
                    logger.error("文件 {} (原始名: {}) 上传到FastDFS失败", fileId, originalFileName);
                    throw new Exception("上传文件 " + originalFileName + " 到FastDFS失败");
                }
                logger.debug("文件 {} (原始名: {}) 上传到FastDFS成功，group: {}, storageId: {}", fileId, originalFileName, fastDfsFileInfo.getGroup(), fastDfsFileInfo.getStorageId());

                String fastDfsFileSavePath = fastDfsClientComponent.fetchUrl(fastDfsFileInfo, serverUrl, true);

                /** 保存文件元数据到 hc_file 表 **/
                HcFileDO hcFileDO = HcFileDO.builder()
                        .fileId(fileId)
                        .communityId(invoicePhotoUploadDTO.getCommunityId())
                        .fileName(originalFileName)
                        .suffix(suffix)
                        .createTime(new Date())
                        .statusCd("1")
                        .build();

                Map<String, Object> fileInfoMap = new HashMap<>();
                fileInfoMap.put("fileId", hcFileDO.getFileId());
                fileInfoMap.put("communityId", hcFileDO.getCommunityId());
                fileInfoMap.put("fileName", hcFileDO.getFileName());
                // fileInfoMap.put("context", hcFileDO.getContext());
                fileInfoMap.put("suffix", hcFileDO.getSuffix());
                fileInfoMap.put("createTime", hcFileDO.getCreateTime());
                fileInfoMap.put("statusCd", "1");

                int saveFileFlag = hcFileMapper.saveFile(fileInfoMap);
                if (saveFileFlag < 1) {
                    logger.error("保存文件元数据到hc_file失败，fileId: {}", fileId);
                    throw new Exception("保存文件信息失败: " + originalFileName);
                }
                logger.debug("文件元数据保存到hc_file成功，fileId: {}", fileId);

                /** 创建 FileRelPo 记录文件与发票申请的关联 **/
                FileRelDO fileRelDO = FileRelDO.builder()
                        .fileRelId(UUID.randomUUID().toString().replace("-", "").substring(0, 30))
                        .bId("-1")
                        .relTypeCd(FILE_REL_TYPE_INVOICE_IMAGE)
                        .saveWay(FILE_SAVE_WAY_FASTDFS)
                        .objId(invoicePhotoUploadDTO.getApplyId())
                        .fileRealName(originalFileName)
                        .fileSaveName(fastDfsFileSavePath)
                        .createTime(new Date())
                        .statusCd("1")
                        .build();

                /** 调用 FileRelDao 保存关联记录 **/
                Map<String, Object> fileRelInfoMap = new HashMap<>();
                fileRelInfoMap.put("fileRelId", fileRelDO.getFileRelId());
                fileRelInfoMap.put("objId", fileRelDO.getObjId());
                fileRelInfoMap.put("relTypeCd", fileRelDO.getRelTypeCd());
                fileRelInfoMap.put("saveWay", fileRelDO.getSaveWay());
                fileRelInfoMap.put("fileRealName", fileRelDO.getFileRealName());
                fileRelInfoMap.put("fileSaveName", fileRelDO.getFileSaveName());
                fileRelInfoMap.put("statusCd", fileRelDO.getStatusCd());
                fileRelInfoMap.put("bId", fileRelDO.getBId());
                fileRelInfoMap.put("createTime", fileRelDO.getCreateTime());

                int saveRelFlag = fileRelMapper.saveFileRel(fileRelInfoMap);
                if (saveRelFlag < 1) {
                    logger.error("保存文件关联记录到file_rel失败，applyId: {}, fileRelId: {}", fileRelDO.getObjId(), fileRelDO.getFileRelId());
                    throw new Exception("保存文件关联信息失败: " + originalFileName);
                }
                logger.debug("文件关联信息保存到file_rel成功，fileRelId: {}", fileRelDO.getFileRelId());

                /** 将 FastDFS 文件标识添加到结果列表 **/
                savedFileIdentifiers.add(fastDfsFileSavePath);

            } // 结束文件遍历循环

            return savedFileIdentifiers;

        } catch (Exception e) {
            logger.error("文件上传和关联过程中发生未知错误:", e);
            throw new Exception("文件上传过程中发生未知错误：" + e.getMessage(), e);
        }
    }

    /**
     * 获取发票详情
     *
     * @param applyId     申请ID
     * @param communityId 小区ID
     * @return 发票详情
     */
    @Override
    public Invoice getInvoiceDetail(String applyId, String communityId) {
        return invoiceMapper.selectInvoiceDetail(applyId, communityId);
    }

    /**
     * 获取发票详情---开票明细
     *
     * @param
     * @return 发票详情
     */
    @Override
    public List<InvoiceDetailsDTO> listInvoiceDetails(InvoiceDetailsQuery details) {
        return invoiceMapper.selectInvoiceDetails(details);
    }

    /**
     * 获取发票详情----审核记录
     *
     * @param
     * @return 审核记录
     */
    @Override
    public List<AuditRecordsDTO> listAuditRecords(InvoiceDetailsQuery auditRecords) {
        return invoiceMapper.selectAuditRecords(auditRecords);
    }

    public void addInvoiceItem(InvoiceItem invoiceItem) {
        invoiceMapper.insertInvoiceItem(invoiceItem);
    }

    /**
     * 删除发票明细
     *
     * @param
     * @return 删除发票明细
     */
    public void deleteInvoiceItem(String applyId) {
        invoiceMapper.deleteInvoiceItem(applyId);
    }
}

