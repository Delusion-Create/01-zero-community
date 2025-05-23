package com.zeroone.star.datamanagement.service.impl;


import cn.hutool.core.util.StrUtil;
import com.baomidou.mybatisplus.core.conditions.query.LambdaQueryWrapper;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.datamanagement.entity.Template;
import com.zeroone.star.datamanagement.mapper.TemplateMapper;
import com.zeroone.star.datamanagement.service.ITemplateService;
import com.zeroone.star.project.components.fastdfs.FastDfsClientComponent;
import com.zeroone.star.project.components.fastdfs.FastDfsFileInfo;
import com.zeroone.star.project.query.j6.datamanagement.importtemplate.TemplatePageQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j6.datamanagement.importtemplate.TemplatePageResult;
import com.zeroone.star.project.vo.j6.datamanagement.importtemplate.TemplateVO;
import org.apache.commons.codec.digest.DigestUtils;
import org.springframework.beans.factory.annotation.Value;
import org.springframework.stereotype.Service;
import org.springframework.transaction.annotation.Transactional;
import org.springframework.web.multipart.MultipartFile;

import javax.annotation.Resource;
import java.io.IOException;
import java.util.List;
import java.util.stream.Collectors;

/**
 * <p>
 * 模板文件表 服务实现类
 * </p>
 *
 * @author 落
 * @since 2025-05-18
 */
@Service
public class TemplateServiceImpl extends ServiceImpl<TemplateMapper, Template> implements ITemplateService {
    @Resource
    MsTemplateMapper msTemplateMapper;

    @Resource
    FastDfsClientComponent dfs;

    @Value("${fastdfs.nginx-servers}")
    String serverUrl;
    /**
     * 模板分页查询
     *
     * @param templatePageQuery 分页查询条件
     * @return 模板数据集合
     */
    @Override
    public TemplatePageResult<TemplateVO> pageQuery(TemplatePageQuery templatePageQuery) {
        long pageSize = templatePageQuery.getPageSize();
        long pageIndex = templatePageQuery.getPageIndex();

        Page<Template> templatePage = new Page<>(pageIndex, pageSize);
        boolean notBlank = StrUtil.isNotBlank(templatePageQuery.getName());
        Page<Template> page = page(templatePage, new LambdaQueryWrapper<Template>()
                .like(notBlank, Template::getName, templatePageQuery.getName()));
        List<TemplateVO> collect = page.getRecords().stream().map(template -> msTemplateMapper.templateToVO(template)).collect(Collectors.toList());


        return new TemplatePageResult<TemplateVO>(pageIndex,pageSize,collect);
    }

    /**
     * 添加模板
     *
     * @param file 模板文件
     * @return 模板id
     */
    @Override
    public JsonVO<String> saveTemplate(MultipartFile file){

        // 获取文件的MD5值
        String md5;
        try {
            md5= DigestUtils.md5Hex(file.getInputStream());
        } catch (IOException e) {
            throw new RuntimeException(e);
        }
        if(StrUtil.isBlank(md5)){
            return JsonVO.fail("文件错误");
        }
        // 判断数据库中是否存在
        Template template = getById(md5);
        if(template != null) {
            // 存在返回文件id
         return JsonVO.success(template.getId());
        }

        // 不存在
        // 上传到dfs文件系统
        String[] fileInfo = uploadFile(file);
        // 构建数据
        template = new Template();
        template.setId(md5);
        template.setGroup(fileInfo[0]);
        template.setStorageId(fileInfo[1]);
        template.setPath(fileInfo[2]);
        template.setName(file.getOriginalFilename());
        // 将数据插入到数据库
        boolean save = save(template);
        if(save){
            return JsonVO.success(md5);
        }else {
            return JsonVO.fail("插入模板数据失败");
        }

    }

    /**
     * 修改模板
     *
     * @param file 文件数据
     * @return 文件id
     */
    @Override
    @Transactional
    public JsonVO<String> updateTemplate(MultipartFile file,String id) {

        // 执行删除
        removeTemplate(id);
        // 执行新增方法
        JsonVO<String> stringJsonVO = saveTemplate(file);
        return stringJsonVO;

    }

    /**
     * 删除模板信息
     *
     * @param id 模板id
     * @return 模板id
     */
    @Override
    public JsonVO<String> removeTemplate(String id) {
        // 查询数据库获取dfs中文件的group和storageId
        Template template = getById(id);
        if(template==null) {
            return JsonVO.fail("模板数据不存在");
        }
        String group = template.getGroup();
        String storageId = template.getStorageId();
        FastDfsFileInfo dfsFileInfo = FastDfsFileInfo.builder()
                .group(group)
                .storageId(storageId)
                .build();
        int delete;
        try {
            delete= dfs.deleteFile(dfsFileInfo);
        } catch (Exception e) {
            throw new RuntimeException(e);
        }
        if(delete!=0) {
            return JsonVO.fail("删除dfs中文件失败");
        }

        boolean b = removeById(id);
        if(!b){
            return JsonVO.fail("删除数据库中文件记录失败");
        }
        return JsonVO.success(id);
    }


    /**
     * 上传文件到dfs
     * @param file 文件
     * @return 0：group 1:storageId 2:url
     */
    private String[] uploadFile(MultipartFile file) {
        String filename = file.getOriginalFilename();
        String extName = filename.substring(filename.lastIndexOf(".") + 1);
        FastDfsFileInfo fastDfsFileInfo;
        String[] result = new String[3];
        try {
            fastDfsFileInfo = dfs.uploadFile(file.getBytes(), extName);
        } catch (Exception e) {
            throw new RuntimeException(e);
        }
        // 获取文件地址
        String url = dfs.fetchUrl(fastDfsFileInfo, serverUrl, true);
        result[0]=fastDfsFileInfo.getGroup();
        result[1] = fastDfsFileInfo.getStorageId();
        result[2] = url;
        return result;
    }
}
