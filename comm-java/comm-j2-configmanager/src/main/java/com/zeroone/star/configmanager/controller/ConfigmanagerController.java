package com.zeroone.star.configmanager.controller;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j2.configmanager.config.ConfigAddDTO;
import com.zeroone.star.project.dto.j2.configmanager.config.ConfigDTO;
import com.zeroone.star.project.dto.j2.configmanager.config.ConfigUpdateDTO;
import com.zeroone.star.project.j2.configmanager.ConfigManagerApis;
import com.zeroone.star.project.query.j2.configmanager.ConfigQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.validation.annotation.Validated;
import org.springframework.web.bind.annotation.*;

/**
 * 配置中心 控制器
 */
@RestController
@RequestMapping("/configmanager/config")
@Api(tags = "配置管理-配置中心")
@Validated
public class ConfigmanagerController implements ConfigManagerApis {

    @ApiOperation(value = "获取配置列表（条件+分页）")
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
