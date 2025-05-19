package com.zeroone.star.datamanagement.controller;

import com.zeroone.star.project.j6.datamanagement.ImportTemplateApis;
import com.zeroone.star.project.query.j6.datamanagement.importtemplate.TemplatePageQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j6.datamanagement.importtemplate.TemplatePageResult;
import com.zeroone.star.project.vo.j6.datamanagement.importtemplate.TemplateVO;
import org.springframework.web.bind.annotation.RestController;
import org.springframework.web.multipart.MultipartFile;

/*
 *描述 ：导入模版的代码实现
 *Author:28768
 */
@RestController
public class ImportTemplateController implements ImportTemplateApis {
    /**
     * 获取模板列表（条件+分页）
     * @param templatePageQuery 分页条件
     * @return
     */
    @Override
    public JsonVO<TemplatePageResult<TemplateVO>> pageQuery(TemplatePageQuery templatePageQuery) {
        return null;
    }

    /**
     * 获取模板下载地址
     * @param id 模板id
     * @return
     */
    @Override
    public JsonVO<String> queryById(String id) {
        return null;
    }

    /**
     * 添加模板
     * @param file 文件数据
     * @return
     */
    @Override
    public JsonVO<String> addTemplate(MultipartFile file) {
        return null;
    }
}
