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
    @Override
    public JsonVO<TemplatePageResult<TemplateVO>> pageQuery(TemplatePageQuery templatePageQuery) {
        return null;
    }

    @Override
    public JsonVO<String> queryById(String id) {
        return null;
    }

    @Override
    public JsonVO<String> addTemplate(MultipartFile file) {
        return null;
    }
}
