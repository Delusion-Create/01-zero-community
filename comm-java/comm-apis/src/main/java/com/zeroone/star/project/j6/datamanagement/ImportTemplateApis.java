package com.zeroone.star.project.j6.datamanagement;

import com.zeroone.star.project.query.j6.datamanagement.importtemplate.TemplatePageQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j6.datamanagement.importtemplate.TemplatePageResult;
import com.zeroone.star.project.vo.j6.datamanagement.importtemplate.TemplateVO;
import org.springframework.web.multipart.MultipartFile;

/*
 *描述 ：导入模版接口
 *Author:28768
 */
public interface ImportTemplateApis {

    /**
     * 分页条件查询模板
     * @param templatePageQuery 分页条件
     * @return 模板数据
     */
    JsonVO<TemplatePageResult<TemplateVO>> pageQuery(TemplatePageQuery templatePageQuery);


    /**
     * 根据id查询模板
     * @param id 模板id
     * @return 模板下载路径
     */
    JsonVO<String> queryById(String id);



    /**
     * 新增模板
     * @param file 文件数据
     * @return 文件id
     */
    JsonVO<String> addTemplate(MultipartFile file);
}
