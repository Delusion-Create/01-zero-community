package com.zeroone.star.configmanager.controller;


import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j2.configmanager.sys.dictionary.AddTDictDTO;
import com.zeroone.star.project.dto.j2.configmanager.sys.dictionary.DictionaryDTO;
import com.zeroone.star.project.dto.j2.configmanager.sys.dictionary.TDictDTO;
import com.zeroone.star.project.j2.configmanager.TDictApis;
import com.zeroone.star.project.query.j2.configmanager.sys.dictionary.DictionaryQuery;
import com.zeroone.star.project.query.j2.configmanager.sys.dictionary.TDictQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiImplicitParam;
import io.swagger.annotations.ApiOperation;
import org.springframework.validation.annotation.Validated;
import org.springframework.web.bind.annotation.*;

/**
 * 字典 控制器
 */
@Api(tags = "配置管理-字典")
@RestController
@RequestMapping("/sys")
public class TDictController implements TDictApis {


    @ApiOperation(value = "获取字典名称列表")
    @GetMapping("/dictionary")
    @Override
    public JsonVO<PageDTO<DictionaryDTO>> queryDictionary(
            @Validated DictionaryQuery query) {
        return null;
    }

    @ApiOperation(value = "获取字典列表(条件+分页)")
    @GetMapping("/tDict")
    @Override
    public JsonVO<PageDTO<TDictDTO>> queryTDict(
            @Validated TDictQuery condition) {
        return null;
    }


}
