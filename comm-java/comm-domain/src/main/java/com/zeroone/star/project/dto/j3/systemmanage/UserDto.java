package com.zeroone.star.project.dto.j3.systemmanage;

import com.zeroone.star.project.dto.PageDTO;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Getter;
import lombok.Setter;

import java.io.Serializable;
import java.util.List;

@Getter
@Setter
@ApiModel("用户信息")
public class UserDto implements Serializable {

    @ApiModelProperty(value = "用户ID", example = "示例：U123456")
    private String userId;

    @ApiModelProperty(value = "旧密码", example = "123456")
    private String oldPwd;

    @ApiModelProperty(value = "新密码" , example = "121234")
    private String newPwd;
}
