package com.zeroone.star.configmanager.controller;


import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j2.configmanager.sys.dictionary.AddTDictDTO;
import com.zeroone.star.project.dto.j2.configmanager.sys.dictionary.DictionaryDTO;
import com.zeroone.star.project.dto.j2.configmanager.sys.dictionary.TDictDTO;
import com.zeroone.star.project.j2.configmanager.dict.TDictApis;
import com.zeroone.star.project.query.j2.configmanager.sys.dictionary.DictionaryQuery;
import com.zeroone.star.project.query.j2.configmanager.sys.dictionary.TDictQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiImplicitParam;
import io.swagger.annotations.ApiOperation;
import org.springframework.validation.annotation.Validated;
import org.springframework.web.bind.annotation.*;

/**
 * 菜单目录控制器
 */
@RestController
@RequestMapping("/configmanager/sys")
@Api(tags = "配置管理-字典")
public class TDictController implements TDictApis {

    @ApiOperation(value = "获取字典名称列表")
    @GetMapping("/query-dictionary")
    @Override
    public JsonVO<PageDTO<DictionaryDTO>> queryDictionary(
            @Validated DictionaryQuery query) {
        return null;
    }

    @ApiOperation(value = "获取字典列表(条件+分页)")
    @GetMapping("/query-t_dict")
    @Override
    public JsonVO<PageDTO<TDictDTO>> queryTDict(
            @Validated TDictQuery condition) {
        return null;
    }

    @ApiOperation(value = "添加字典")
    @PostMapping("/add-t_dict")
    @Override
    public JsonVO<Boolean> addTDict(
            @Validated @RequestBody AddTDictDTO dto) {
        return null;
    }


    @ApiOperation(value = "修改字典")
    @PutMapping("/modify-t_dict")
    @Override
    public JsonVO<Boolean> modifyTDict(@Validated @RequestBody AddTDictDTO tDictDTO) {
        return null;
    }

    @ApiOperation(value = "删除字典")
    @ApiImplicitParam(name = "id",required = true,value = "id")
    @DeleteMapping("/remove-t_dict")
    @Override
    public JsonVO<String> removeTDict(Integer id) {
        return null;
    }
}
