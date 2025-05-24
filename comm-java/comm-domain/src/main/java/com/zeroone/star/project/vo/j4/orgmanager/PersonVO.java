package com.zeroone.star.project.vo.j4.orgmanager;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

@Data
@ApiModel(value = "列表查询返回结果", description = "排班信息")
@AllArgsConstructor
@NoArgsConstructor
public class PersonVO {
    @ApiModelProperty(value = "班次名称", example = "没有上下班时间的白班名")
    private String shiftName;

    @ApiModelProperty(value = "排班类型", example = "按日排班")
    private String shiftArrangemenTtype;

    @ApiModelProperty(value = "排班周期", example = "2")
    private String shiftSchedulingCycle;

    @ApiModelProperty(value = "生效时间", example = "2025-04-29 00:00:00")
    private String efectiveTime;

    @ApiModelProperty(value = "人员", example = "1 ( 人员 )")
    private String num;

    @ApiModelProperty(value = "状态", example = "启用")
    private String status;

    @ApiModelProperty(value = "创建时间", example = "2025-04-29 09:22:31")
    private String creationTime;
}
