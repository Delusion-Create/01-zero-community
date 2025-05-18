package com.zeroone.star.project.query.j4.orgmanager;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

@Data
@ApiModel(value = "排班查询条件", description = "排班列表查询的具体条件")
public class PersonnelScheduleQuery {
    @ApiModelProperty(value = "排班名称", example = "1332日242")
    private String shiftName;

    @ApiModelProperty(value = "状态", example = "启用")
    private String shiftStatus;
}
