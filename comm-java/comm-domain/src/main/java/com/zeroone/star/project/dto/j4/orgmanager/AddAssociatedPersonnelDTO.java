package com.zeroone.star.project.dto.j4.orgmanager;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

import javax.validation.constraints.NotNull;
import javax.validation.constraints.Size;
import java.util.Optional;

@ApiModel("添加关联员工")
@Data
@AllArgsConstructor
@NoArgsConstructor
public class AddAssociatedPersonnelDTO {

    @NotNull(message = "员工性别")
    @ApiModelProperty(value = "性别", example = "男")
    private String sex;

    @NotNull(message = "组织信息")
    @ApiModelProperty(value = "组织名称",required = true,example = "长兴物业")
    private String organization_name;

    @NotNull(message = "员工ID")
    @ApiModelProperty(value = "id", required = true, example = "123123")
    private Long userId;

    @NotNull(message = "员工名称")
    @ApiModelProperty(value = "名称", required = true, example = "小王")
    private String userName;

    @NotNull(message = "手机号")
    @ApiModelProperty(value = "手机号", required = true, example = "188000999")
    private String phoneNumber;

    @Size(max = 200, message = "员工地址长度不能超过200")
    @ApiModelProperty(value = "地址",  example = "杭州")
    private Optional<String> address = Optional.empty();
}
