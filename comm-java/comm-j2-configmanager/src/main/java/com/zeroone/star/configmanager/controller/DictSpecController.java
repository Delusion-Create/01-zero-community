package com.zeroone.star.configmanager.controller;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j2.configmanager.dict.DictSpecAddDTO;
import com.zeroone.star.project.dto.j2.configmanager.dict.DictSpecDTO;
import com.zeroone.star.project.j2.configmanager.dict.DictSpecApis;
import com.zeroone.star.project.query.j2.configmanager.dict.DictSpecQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiImplicitParam;
import io.swagger.annotations.ApiOperation;
import org.springframework.validation.annotation.Validated;
import org.springframework.web.bind.annotation.*;
import java.util.List;

/**
 * <p>
 *  字典类型控制器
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



    @PostMapping("/add")
    @ApiOperation(value = "添加字典类型")
    @Override
    public JsonVO<String> addDictSpec(@Validated @RequestBody DictSpecAddDTO addDto) {
        return null;
    }

    @PutMapping ("/modify")
    @ApiOperation(value = "修改字典类型")
    @Override
    public JsonVO<String> modifyDictSpec(@Validated @RequestBody DictSpecDTO dto) {
       return null;
    }

    @DeleteMapping("/delete")
    @ApiOperation(value = "删除字典类型")
    @ApiImplicitParam( name = "id", value = "字典类型编号", required = true, dataType = "String" )
    @Override
    public JsonVO<String> deleteDictSpec( String id) {
        return null;

    }

    @GetMapping("/query-names")
    @ApiOperation(value = "获取字典类型名称列表")
    @Override
    public JsonVO<List<Object>> queryListNames() {
        return null;

    }

    @GetMapping("/query-all")
    @ApiOperation(value = "获取字典类型列表（条件+分页）")
    @Override
    public JsonVO<PageDTO<DictSpecDTO>> queryAll(@Validated DictSpecQuery condition) {
        return null;
    }
}

