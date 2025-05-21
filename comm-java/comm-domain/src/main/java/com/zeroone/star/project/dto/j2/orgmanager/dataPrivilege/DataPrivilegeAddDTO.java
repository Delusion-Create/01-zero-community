package com.zeroone.star.project.dto.j2.orgmanager.dataPrivilege;


import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import javax.validation.constraints.NotBlank;

/**
 * 添加数据权限模型
 */
@ApiModel(value = "添加数据权限模型")
@Data
public class DataPrivilegeAddDTO {
    @ApiModelProperty(value = "权限名称", example = "A级权限", required = true)
    @NotBlank(message = "名称不能为空")
    String name;
    @ApiModelProperty(value = "编号", example = "1", required = true)
    @NotBlank(message = "编号不能为空")
    String code;
    @ApiModelProperty(value = "备注", example = " 备注", required = true)
    @NotBlank(message = "备注不能为空")
    String remark;
}
