package com.zeroone.star.configmanager.controller;

import com.zeroone.star.project.dto.j2.config.AddConfigDTO;
import com.zeroone.star.project.dto.j2.config.ConfigDTO;
import com.zeroone.star.project.j2.config.ConfigApis;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiImplicitParam;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

/**
 * <p>
 * 描述：配置项控制器
 * </p>
 * <p>版权：&copy;01星球</p>
 * <p>地址：01星球总部</p>
 * @author Laceration
 * @version 1.0.0
 */
@RestController
@RequestMapping("/config")
@Api(tags="配置项")
public class ConfigController implements ConfigApis {
    @ApiOperation("添加配置项")
    @PostMapping
    @Override
    public JsonVO<String> addConfig(@RequestBody AddConfigDTO addConfigDTO) {
        return null;
    }

    @ApiOperation("修改配置项")
    @PutMapping
    @Override
    public JsonVO<String> modifyConfig(@RequestBody ConfigDTO configDTO) {
        return null;
    }

    @ApiOperation("删除配置项")
    @ApiImplicitParam(name = "id", value = "配置项编号", required = true)
    @DeleteMapping
    @Override
    public JsonVO<String> removeConfig(String id) {
        return null;
    }
}
