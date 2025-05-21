package com.zeroone.star.configmanager.controller;


import com.zeroone.star.configmanager.entity.DictSpec;
import com.zeroone.star.configmanager.service.IDictSpecService;
import com.zeroone.star.configmanager.service.impl.MsDictSpecMapper;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j2.configmanager.dict.DictSpecAddDTO;
import com.zeroone.star.project.dto.j2.configmanager.dict.DictSpecDTO;
import com.zeroone.star.project.j2.configmanager.dict.DictSpecApis;
import com.zeroone.star.project.query.j2.configmanager.dict.DictSpecQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiImplicitParam;
import io.swagger.annotations.ApiImplicitParams;
import io.swagger.annotations.ApiOperation;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.validation.annotation.Validated;
import org.springframework.web.bind.annotation.*;

import javax.annotation.Resource;
import javax.validation.constraints.NotNull;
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
@Validated
@Api(tags = "字典类型管理")
public class DictSpecController implements DictSpecApis {

    @Resource
    private MsDictSpecMapper ms;

    @Resource
    private IDictSpecService service;


    @PostMapping("/add-dict-spec")
    @ApiOperation(value = "添加字典类型")
    @Override
    public JsonVO<String> addDictSpec(@Validated @RequestBody DictSpecAddDTO addDto) {
        if (service.save(ms.addDtoToDo(addDto)))
            return JsonVO.success("添加成功");
        return JsonVO.fail("添加失败");
    }

    @PostMapping("/modify-dict-spec")
    @ApiOperation(value = "修改字典类型")
    @Override
    public JsonVO<String> modifyDictSpec(@Validated @RequestBody DictSpecDTO dto) {
        System.out.println(dto.getSpecId());
        DictSpec dictSpec = ms.dtoToDo(dto);
        if (service.updateById(dictSpec))
            return JsonVO.success(dto.getSpecId());
        return JsonVO.fail("修改失败");
    }

    @DeleteMapping("/delete-dict-spec")
    @ApiOperation(value = "删除字典类型")
    @ApiImplicitParam( name = "id", value = "字典类型编号", required = true, dataType = "String" )
    @Override
    public JsonVO<String> deleteDictSpec( String id) {
        //根据id获取dictSpec
        DictSpec dictSpec = service.getById(id);
        dictSpec.setStatusCd("1");
        if (service.updateById(dictSpec))
            return JsonVO.success(id);
        return JsonVO.fail("删除失败");
    }

    @GetMapping("/query-dict-spec-names")
    @ApiOperation(value = "查询字典类型名称列表")
    @Override
    public JsonVO<List<Object>> queryListNames() {
        return JsonVO.success(service.queryListNames());
    }

    @GetMapping("/query-dict-spec-all")
    @ApiOperation(value = "分页查询字典类型列表")
    @Override
    public JsonVO<PageDTO<DictSpecDTO>> queryAll(@Validated DictSpecQuery condition) {
        return JsonVO.success(service.queryAll(condition));
    }
}

