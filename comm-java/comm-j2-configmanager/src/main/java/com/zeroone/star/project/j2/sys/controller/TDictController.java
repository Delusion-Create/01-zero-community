package com.zeroone.star.project.j2.sys.controller;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j2.sys.dictionary.AddTDictDTO;
import com.zeroone.star.project.dto.j2.sys.dictionary.DictionaryDTO;
import com.zeroone.star.project.dto.j2.sys.dictionary.TDictDTO;
import com.zeroone.star.project.j2.sys.dictionary.TDictApis;
import com.zeroone.star.project.j2.sys.entity.TDict;
import com.zeroone.star.project.j2.sys.service.ITDictService;
import com.zeroone.star.project.query.j2.sys.dictionary.DictionaryQuery;
import com.zeroone.star.project.query.j2.sys.dictionary.TDictQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.ResultStatus;
import io.swagger.annotations.ApiImplicitParam;
import io.swagger.annotations.ApiOperation;
import org.springframework.validation.annotation.Validated;
import org.springframework.web.bind.annotation.*;
import com.zeroone.star.project.j2.sys.service.impl.MSTDictMapper;
import javax.annotation.Resource;

/**
 * 菜单目录控制器
 */
@RestController
@RequestMapping("/sys")
public class TDictController implements TDictApis {
    @Resource
    ITDictService service;

    @Resource
    MSTDictMapper ms;

    @ApiOperation(value = "获取字典名称列表")
    @GetMapping("/query-dictionary")
    @Override
    public JsonVO<PageDTO<DictionaryDTO>> queryDictionary(
            @Validated DictionaryQuery query) {
        return JsonVO.success(service.listByConditions(query));
    }

    @ApiOperation(value = "获取字典列表(条件+分页)")
    @GetMapping("/query-t_dict")
    @Override
    public JsonVO<PageDTO<TDictDTO>> queryTDict(
            @Validated TDictQuery condition) {
        return JsonVO.success(service.listAll(condition));
    }

    @ApiOperation(value = "添加字典")
    @PostMapping("/add-t_dict")
    @Override
    public JsonVO<Boolean> addTDict(
            @Validated @RequestBody AddTDictDTO dto) {
        ResultStatus result = service.addTDict(dto);
        return JsonVO.create(result.getCode() == 10000, result);
    }

    @ApiOperation(value = "修改字典")
    @PutMapping("/modify-t_dict")
    @Override
    public JsonVO<Boolean> modifyTDict(@Validated @RequestBody AddTDictDTO tDictDTO) {
        ResultStatus result = service.modifyTDict(tDictDTO);
        return JsonVO.create(result.getCode() == 10000, result);
    }

    @ApiOperation(value = "删除字典")
    @ApiImplicitParam(name = "id",required = true,value = "id")
    @DeleteMapping("/remove-t_dict")
    @Override
    public JsonVO<String> removeTDict(Integer id) {
        Boolean result = service.removeById(id);
        return result?JsonVO.success("删除成功"):JsonVO.fail("删除失败");
    }
}
