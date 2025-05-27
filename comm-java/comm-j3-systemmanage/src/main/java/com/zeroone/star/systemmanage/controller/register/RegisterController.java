package com.zeroone.star.systemmanage.controller.register;

import com.zeroone.star.project.j3.systemmanage.register.RegisterApis;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.PutMapping;
import org.springframework.web.bind.annotation.RequestBody;
import com.zeroone.star.project.dto.j3.systemmanage.register.RegisterProtocolDto;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

@RestController
@RequestMapping("/register")
@Api(tags = "注册协议")
public class RegisterController implements RegisterApis {

    @Override
    @PutMapping("/update-register-protocol")
    @ApiOperation("修改注册协议")
    public JsonVO<String> updateRegisterProtocol(@RequestBody RegisterProtocolDto registerProtocolDto){
        return new JsonVO<String>();
    }
}
