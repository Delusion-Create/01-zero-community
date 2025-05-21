package com.zeroone.star.project.j8.patrolmgt.plan.dto;

import com.zeroone.star.project.query.PageQuery;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import java.time.LocalDateTime;

@Data
@ApiModel(description = "巡检计划详情")
public class PlanHeadDetaiDTO { // 或者 InspectionPlanDetailVO

    @ApiModelProperty(value = "巡检计划名称", example = "环境巡检计划")
    private String inspectionPlanName;

    @ApiModelProperty(value = "计划路线", example = "迎春园")
    private String inspectionRouteId;

    @ApiModelProperty(value = "计划周期", example = "月/日")
    private String inspectionPlanPerio;

    @ApiModelProperty(value = "签到方式", example = "现场拍照（默认定位）")
    private String signType;

    @ApiModelProperty(value = "开始日期", example = "2025-05-14")
    private String startData;

    @ApiModelProperty(value = "结束日期", example = "2050-01-01") // 如：每日、每周、每月、自定义等
    private String endData;

    @ApiModelProperty(value = "开始时间", example = "13:50")
    private String startTime;

    @ApiModelProperty(value = "结束时间", example = "14:50") // 如：每日、每周、每月、自定义等
    private String endTime;

    @ApiModelProperty(value = "任务提前（分钟）", example = "0")
    private String beforeTime;

    @ApiModelProperty(value = "创建人名称", example = "wuxw")
    private String creatUserName;

    @ApiModelProperty(value = "创建时间", example = "2025-05-20 10:00:00")
    private String createTime;

    @ApiModelProperty(value = "状态", example = "启用")
    private String state;
}