package com.zeroone.star.configmanager.controller;


import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j2.configmanager.dict.DictSpecAddDTO;
import com.zeroone.star.project.dto.j2.configmanager.dict.DictSpecDTO;
import com.zeroone.star.project.j2.configmanager.dict.DictSpecApis;
import com.zeroone.star.project.query.j2.configmanager.dict.DictSpecQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.validation.annotation.Validated;
import org.springframework.web.bind.annotation.PostMapping;
import org.springframework.web.bind.annotation.RequestBody;
import org.springframework.web.bind.annotation.RequestMapping;

import org.springframework.web.bind.annotation.RestController;

import javax.annotation.Resource;
import java.util.List;

/**
 * <p>
 *  前端控制器
 * </p>
 *
 * @author fish
 * @since 2025-05-19
 */
@RestController
@RequestMapping("/configmanager/dict-spec")
@Api(tags = "配置管理-字典类型")
@Validated
public class DictSpecController implements DictSpecApis {



    @PostMapping("/add-dict-spec")
    @ApiOperation(value = "添加字典类型")
    @Override
    public JsonVO<String> addDictSpec(@Validated @RequestBody DictSpecAddDTO addDto) {
        return null;
    }

    @PostMapping("/modify-dict-spec")
    @ApiOperation(value = "修改字典类型")
    @Override
    public JsonVO<String> modifyDictSpec(@Validated @RequestBody DictSpecDTO dto) {
       return null;
    }

    @PostMapping("/delete-dict-spec")
    @ApiOperation(value = "删除字典类型")
    @Override
    public JsonVO<String> deleteDictSpec(String id) {
        return null;

    }

    @PostMapping("/query-dict-spec-names")
    @ApiOperation(value = "查询字典类型名称列表")
    @Override
    public JsonVO<List<Object>> queryListNames() {
        return null;

    }

    @PostMapping("/query-dict-spec-all")
    @ApiOperation(value = "分页查询字典类型列表")
    @Override
    public JsonVO<PageDTO<DictSpecDTO>> queryAll(@Validated DictSpecQuery condition) {
        return null;
    }
}

