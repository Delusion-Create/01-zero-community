package com.zeroone.star.systemmanage.controller.systemconfig;

import com.zeroone.star.project.dto.j3.systemmanage.systemconfig.SystemInfoDTO;
import com.zeroone.star.project.j3.systemmanage.systemconfig.SystemConfigApis;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

@RestController
@RequestMapping("/system-config")
@Api(tags = "系统配置")
public class SystemConfigController implements SystemConfigApis {

    @Override
    @PutMapping("/update-system-info")
    @ApiOperation("修改系统配置")
    public JsonVO<String> updateSystemInfo(@RequestBody SystemInfoDTO systemInfoDto){
        return new JsonVO<String>();
    }
}
