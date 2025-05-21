package com.zeroone.star.configmanager.controller;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.config.ConfigAddDTO;
import com.zeroone.star.project.dto.config.ConfigDTO;
import com.zeroone.star.project.dto.config.ConfigUpdateDTO;
import com.zeroone.star.project.j2.ConfigManagerApis;
import com.zeroone.star.project.query.ConfigQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiModelProperty;
import io.swagger.annotations.ApiOperation;
import org.springframework.validation.annotation.Validated;
import org.springframework.web.bind.annotation.*;

@RestController
@RequestMapping("/config")
@Api(tags = "配置项管理")
@Validated
public class configmanagerController implements ConfigManagerApis {

    @ApiOperation(value = "配置查询")
    @GetMapping("/query")
    @Override
    public JsonVO<PageDTO<ConfigDTO>> queryConfig(@Validated ConfigQuery query) {
        return null;
    }
    @ApiOperation(value = "添加配置")
    @PostMapping("/add")
    @Override
    public JsonVO<String> addConfig(@Validated @RequestBody ConfigAddDTO configAddDTO) {
        return null;
    }
    @ApiOperation(value = "修改配置")
    @PutMapping("/updata")
    @Override
    public JsonVO<String> updateConfig(@Validated @RequestBody ConfigUpdateDTO configUpdateDTO) {
        return null;
    }
    @ApiOperation(value = "删除配置")
    @DeleteMapping("/delete")
    @Override
    public JsonVO<String> deleteConfig(String id) {
        return null;
    }
}
