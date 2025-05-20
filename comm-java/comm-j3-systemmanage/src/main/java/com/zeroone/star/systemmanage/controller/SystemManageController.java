package com.zeroone.star.systemmanage.controller;

import cn.hutool.json.JSONObject;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j3.systemmanage.RegisterProtocolDto;
import com.zeroone.star.project.dto.j3.systemmanage.SystemInfoDto;
import com.zeroone.star.project.dto.j3.systemmanage.UserDto;
import com.zeroone.star.project.j3.cachemanage.CacheManageApis;
import com.zeroone.star.project.j3.systemmanage.SystemManageApis;
import com.zeroone.star.project.query.PageQuery;
import com.zeroone.star.project.query.j3.systemmanage.RegisterProtocolQuery;
import com.zeroone.star.project.query.j3.systemmanage.SystemInfoQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.PostMapping;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

@RestController
@RequestMapping("/systemmanage")
@Api(tags = "系统管理")
public class SystemManageController implements SystemManageApis {

    @GetMapping("listSystemInfo")
    @ApiOperation(value = "查询系统配置")
    public JsonVO<PageDTO<SystemInfoDto>> listSystemInfo(SystemInfoQuery systemInfoQuery){
        return new JsonVO<PageDTO<SystemInfoDto>>();
    }

    @GetMapping("listRegisterProtocol")
    @ApiOperation(value = "查询注册协议")
    public JsonVO<PageDTO<RegisterProtocolDto>> listRegisterProtocol(RegisterProtocolQuery registerProtocolQuery){
        return new JsonVO<PageDTO<RegisterProtocolDto>>();
    }

    @PostMapping("updateSystemInfo")
    @ApiOperation("更新系统配置")
    public JsonVO<String> updateSystemInfo(@RequestBody SystemInfoDto systemInfoDto){
        return new JsonVO<String>();
    }


    @PostMapping("updateRegisterProtocol")
    @ApiOperation("更新注册协议")
    public JsonVO<String> updateRegisterProtocol(@RequestBody RegisterProtocolDto registerProtocolDto){
        return new JsonVO<String>();
    }

    @PostMapping("changeStaffPwd")
    @ApiOperation("修改密码")
    public JsonVO<String> changeStaffPwd(UserDto userDto){
        return new JsonVO<String>();
    }




}
