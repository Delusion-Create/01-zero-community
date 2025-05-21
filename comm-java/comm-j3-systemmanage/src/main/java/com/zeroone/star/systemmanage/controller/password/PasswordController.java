package com.zeroone.star.systemmanage.controller.password;

import com.zeroone.star.project.dto.j3.systemmanage.password.UserDto;
import com.zeroone.star.project.j3.systemmanage.password.PasswordApis;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.ApiOperation;
import io.swagger.annotations.Api;
import org.springframework.web.bind.annotation.*;

@RestController
@RequestMapping("/password")
@Api("修改密码")
public class PasswordController implements PasswordApis {

    @Override
    @PutMapping("/changeStaffPwd")
    @ApiOperation("修改密码")
    public JsonVO<String> changeStaffPwd(@RequestBody UserDto userDto){
            return new JsonVO<String>();
    }
}
