package com.zeroone.star.propertymanage.controller;

import cn.hutool.core.bean.BeanUtil;
import cn.hutool.core.date.DateTime;
import cn.hutool.db.Page;
import com.zeroone.star.project.components.fastdfs.FastDfsClientComponent;
import com.zeroone.star.project.components.fastdfs.FastDfsFileInfo;
import com.zeroone.star.project.dto.j7.propertymanage.invoice.AddInvoiceDTO;
import com.zeroone.star.project.dto.j7.propertymanage.invoice.InvoiceDTO;
import com.zeroone.star.project.dto.j7.propertymanage.invoice.InvoicePhotoUploadDTO;
import com.zeroone.star.project.dto.j7.propertymanage.invoice.QueryInvoiceDTO;
import com.zeroone.star.project.dto.j7.propertymanage.invoice.*;
import com.zeroone.star.project.j7.propertymanage.InvoiceApis;
import com.zeroone.star.project.query.j7.propertymanage.invoice.InvoiceDetailsQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.propertymanage.entity.Invoice;
import com.zeroone.star.propertymanage.service.InvoiceService;
import io.swagger.annotations.*;
import lombok.RequiredArgsConstructor;
import lombok.SneakyThrows;
import org.springframework.beans.BeanUtils;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.beans.factory.annotation.Value;
import org.springframework.http.HttpHeaders;
import org.springframework.http.HttpStatus;
import org.springframework.http.MediaType;
import org.springframework.http.ResponseEntity;
import org.springframework.web.bind.annotation.*;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.query.j7.propertymanage.invoice.InvoiceQuery;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.GetMapping;
import com.zeroone.star.project.query.j7.propertymanage.invoice.RegisterInvoiceQuery;
import org.springframework.web.bind.annotation.PostMapping;
import org.springframework.web.bind.annotation.RequestBody;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;
import org.springframework.web.multipart.MultipartFile;

import javax.annotation.Resource;
import java.util.ArrayList;
import java.util.List;

import java.util.List;

import static com.alibaba.nacos.shaded.com.google.common.io.Files.asByteSink;
import static com.alibaba.nacos.shaded.com.google.common.io.Files.getFileExtension;

/**
 * @author neko
 * #Description：车位申请控制器
 * #Date: 2025/5/19 18:23
 */
@RestController
@RequestMapping("/property-manage/invoice")
@Api(tags = "发票")
@RequiredArgsConstructor
public class InvoiceController implements InvoiceApis {

    @Autowired
    private InvoiceService invoiceService;

    @Resource
    private FastDfsClientComponent fastDfsClientComponent;

    /**
     * 获取发票列表
     * @author ermali
     * @param query 查询条件
     * @return
     */
    @ApiOperation(value = "获取发票列表 (条件+分页)")
    @GetMapping("/query-invoice")
    @Override
    public JsonVO<PageDTO<QueryInvoiceDTO>> queryInvoice(InvoiceQuery query) {
        List<QueryInvoiceDTO> dataList = invoiceService.listInvoice(query);
        PageDTO<QueryInvoiceDTO> pageData = new PageDTO<>();
        pageData.setPageIndex(query.getPageIndex());
        pageData.setPageSize(query.getPageSize());
        pageData.setTotal((long) dataList.size());
        pageData.setPages(dataList.size() / query.getPageSize() + 1);
        pageData.setRows(dataList);
        return JsonVO.success(pageData);
    }

    /**
     * 获取发票详情
     * @author ermali
     * @param applyId 申请ID
     * @param communityId 小区ID
     * @return
     */
    @ApiOperation(value = "获取发票详情")
    @GetMapping("/query-invoice-detail")
    @ApiImplicitParams ({
        @ApiImplicitParam(name = "applyId", value = "申请ID", required = true),
        @ApiImplicitParam(name = "communityId", value = "小区ID", required = true)
    })
    @Override
    public JsonVO<QueryInvoiceDTO> queryInvoiceDetail(String applyId, String communityId) {
        Invoice invoice = invoiceService.getInvoiceDetail(applyId, communityId);
        QueryInvoiceDTO invoiceDetail =new QueryInvoiceDTO();
        BeanUtils.copyProperties(invoice, invoiceDetail);
        return JsonVO.success(invoiceDetail);
    }

//    /**
//     * 获取发票列表
//     * @author ermali
//     * @param details 查询条件
//     * @return  开票明细
//     */
//    @ApiOperation(value = "发票详情----开票明细")
//    @GetMapping("/query-invoice-details")
//    @Override
//    public JsonVO<PageDTO<InvoiceDetailsDTO>> queryInvoiceDetails(InvoiceDetailsQuery details) {
//        List<InvoiceDetailsDTO> dataList = invoiceService.listInvoiceDetails(details);
//        PageDTO<InvoiceDetailsDTO> pageData = new PageDTO<>();
//        pageData.setPageIndex(details.getPageIndex());
//        pageData.setPageSize(details.getPageSize());
//        pageData.setTotal((long) dataList.size());
//        pageData.setPages(dataList.size() / details.getPageSize() + 1);
//        pageData.setRows(dataList);
//        return JsonVO.success(pageData);
//    }
//
//    /**
//     * 获取发票列表
//     * @author ermali
//     * @param auditRecords 查询条件
//     * @return  审核记录
//     */
//    @ApiOperation(value = "发票详情----审核记录")
//    @GetMapping("/query-invoice-details-audit-records")
//    @Override
//    public JsonVO<PageDTO<AuditRecordsDTO>> queryAuditRecords(InvoiceDetailsQuery auditRecords){
//        List<AuditRecordsDTO> dataList = invoiceService.listAuditRecords(auditRecords);
//        PageDTO<AuditRecordsDTO> pageData = new PageDTO<>();
//        pageData.setPageIndex(auditRecords.getPageIndex());
//        pageData.setPageSize(auditRecords.getPageSize());
//        pageData.setTotal((long) dataList.size());
//        pageData.setPages(dataList.size() / auditRecords.getPageSize() + 1);
//        pageData.setRows(dataList);
//        return JsonVO.success(pageData);
//    }


    /**
     * 申请发票
     * @author douya266
     * @param addInvoiceDTO 添加发票信息
     * @return
     */

    @ApiOperation(value = "申请发票")
    @PostMapping("/add-invoice")
    @Override
    public JsonVO<String> addInvoice(@RequestBody AddInvoiceDTO addInvoiceDTO) {
        return null;
    }

    /**
     * 审核发票
     * @author douya266
     * @param invoiceDTO 审核发票信息
     * @return
     */
    @ApiOperation(value = "审核发票")
    @PutMapping("/update-invoice-status")
    @Override
    public JsonVO<String> auditInvoice(@RequestBody InvoiceDTO invoiceDTO) {
        return null;
    }

    /**
     * 删除发票
     * @author douya266
     * @param invoiceId 发票ID
     * @return
     */
    @ApiOperation(value = "删除发票")
    @DeleteMapping("/delete-invoice")
    @Override
    public JsonVO<String> deleteInvoice(String invoiceId) {
        return null;
    }


    @ApiOperation(value = "上传发票")
    @PostMapping("upload-invoice")
    @Override
    public JsonVO<List<String>> uploadInvoicePhoto(@RequestParam("applyId") String applyId,
                                                   @RequestParam("communityId") String communityId,
                                                   @RequestPart("uploadFiles") List<MultipartFile> uploadFiles) {
        InvoicePhotoUploadDTO invoicePhotoUploadDTO = InvoicePhotoUploadDTO.builder()
                .applyId(applyId)
                .communityId(communityId)
                .files(uploadFiles)
                .build();

        return JsonVO.create(invoiceService.uploadInvoicePhoto(invoicePhotoUploadDTO), 200, "文件上传成功");
    }

    @ApiOperation(value = "登记发票")
    @PostMapping("register-invoice")
    @Override
    public JsonVO registerInvoiceApply(@RequestBody RegisterInvoiceQuery requestParam) {
        // TODO: 业务逻辑未实现，会触发更新invoice_apply表和记录invoice_event
        return null;
    }

    @SneakyThrows
    @ApiOperation(value = "查看发票")
    @GetMapping(value = "/download",produces = "image/png")
    public ResponseEntity<byte[]> queryImage(String applyId, String communityId){
        List<QueryInvoiceImageDTO> invoiceImages = invoiceService.listInvoiceImage(applyId, communityId);
        List<byte[]> allImages = new ArrayList<>();
        if (!invoiceImages.isEmpty()) {
            for (QueryInvoiceImageDTO image : invoiceImages) {
                String fullPath = image.getFileSaveName();
                // 提取group部分
                String[] partsgroup = fullPath.split("/");
                String group = partsgroup.length > 0 ? partsgroup[0] : "";
                // 提取storageId部分
                String[] partstorageId = fullPath.split("/", 2);
                String storageId = partstorageId.length > 1 ? partstorageId[1] : "";
                // 打印结果或进行其他处理
                System.out.println("Group: " + group);
                System.out.println("StorageId: " + storageId);
                byte[] bytes = fastDfsClientComponent.downloadFile(FastDfsFileInfo.builder().group(group).storageId(storageId).build());
                if (bytes == null) {
                    return ResponseEntity.notFound().build();
                }
                allImages.add( bytes);
            }
        }

//            String fileExtension = getFileExtension(storageId); // 获取文件扩展名
//
//            MediaType mediaType;
//            if ("jpg".equalsIgnoreCase(fileExtension) || "jpeg".equalsIgnoreCase(fileExtension)) {
//                mediaType = MediaType.IMAGE_JPEG;
//            } else if ("png".equalsIgnoreCase(fileExtension)) {
//                mediaType = MediaType.IMAGE_PNG;
//            } else {
//                mediaType = MediaType.APPLICATION_OCTET_STREAM; // 其他格式作为默认
//            }
        String group = "group1";
        String storageId = "M00/00/00/oYYBAGg5eKOAIMNnAAALrB8QMRI822.png";
        byte[] bytes = fastDfsClientComponent.downloadFile(FastDfsFileInfo.builder().group(group).storageId(storageId).build());
        if (bytes == null) {
            return ResponseEntity.notFound().build();
        }
        //构建响应数据
        HttpHeaders headers = new HttpHeaders();
        String filename = "img-" + DateTime.now().toString("yyyyMMddHHmmssS") + ".png";
        headers.setContentDispositionFormData("attachment", filename);
        headers.setContentType(MediaType.IMAGE_PNG);

        // 响应数据
        return new ResponseEntity<>(bytes, headers,HttpStatus.CREATED);
        //return null;
    }
}
