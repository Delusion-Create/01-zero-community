package com.zeroone.star.project.dto.j2.orgmanager;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;


@ApiModel(value = "数据权限传输模型")
@Data
public class DataPrivilegeDTO {
    @ApiModelProperty(value = "数据权限ID",example = "102025051938291445")
    private String dpId;
}
