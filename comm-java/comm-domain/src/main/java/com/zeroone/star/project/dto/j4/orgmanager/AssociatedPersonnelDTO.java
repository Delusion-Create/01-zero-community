package com.zeroone.star.project.dto.j4.orgmanager;

import io.swagger.annotations.ApiModelProperty;

import javax.validation.constraints.NotNull;
import javax.validation.constraints.Size;
import java.util.Optional;


public class AssociatedPersonnelDTO {
    //员工编号
    @NotNull(message = "员工性别不能为空")
    @ApiModelProperty(value = "性别", required = true, example = "男")
    private String sex;

    @NotNull(message = "员工ID不能为空")
    @ApiModelProperty(value = "id", required = true, example = "123123")
    private Long userId;

    @NotNull(message = "员工名称不能为空")
    @ApiModelProperty(value = "名称", required = true, example = "小王")
    private String userName;

    @NotNull(message = "手机号不能为空")
    @ApiModelProperty(value = "手机号", required = true, example = "188000999")
    private String phoneNumber;

    @Size(max = 200, message = "员工地址长度不能超过200")
    @ApiModelProperty(value = "地址", required = true, example = "杭州")
    private Optional<String> address = Optional.empty();
}
