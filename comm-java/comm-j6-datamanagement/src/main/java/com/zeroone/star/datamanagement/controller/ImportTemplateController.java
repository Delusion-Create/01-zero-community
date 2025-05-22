package com.zeroone.star.datamanagement.controller;

import com.zeroone.star.project.j6.datamanagement.ImportTemplateApis;
import com.zeroone.star.project.query.j6.datamanagement.importtemplate.TemplatePageQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j6.datamanagement.importtemplate.TemplatePageResult;
import com.zeroone.star.project.vo.j6.datamanagement.importtemplate.TemplateVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;
import org.springframework.web.multipart.MultipartFile;

/*
 *描述 ：导入模版的代码实现
 *Author:28768
 */
@RestController
@RequestMapping("/datamanagement/import")
@Api(tags ="导入模块")
public class ImportTemplateController implements ImportTemplateApis {
    @PutMapping("/modify-template")
    @ApiOperation("修改模版")
    @Override
    public JsonVO<String> modifyTemplate(MultipartFile file) {
        return null;
    }
    @DeleteMapping("/delete-template")
    @ApiOperation("删除模版")
    @Override
    public JsonVO<String> deleteTemplate(String id) {
        return null;
    }

    @GetMapping("/query-template-list")
    @ApiOperation("获取模板列表（条件+分页）")
    @Override
    public JsonVO<TemplatePageResult<TemplateVO>> pageQuery(TemplatePageQuery templatePageQuery) {
        return null;
    }


    @GetMapping("/query-tmpelate-download")
    @ApiOperation("获取模板下载地址")
    @Override
    public JsonVO<String> queryById(String id) {
        return null;
    }

    /**
     * 添加模板
     * @param file 文件数据
     * @return
     */
    @PostMapping("/add-template")
    @ApiOperation("添加模板")
    @Override
    public JsonVO<String> addTemplate( MultipartFile file) {
        return null;
    }

}
