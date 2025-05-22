package com.zeroone.star.project.query.j1.dashboard.console;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;


@Data
@ApiModel("报修统计查询条件")
public class RepairStatQuery {

    @ApiModelProperty(value = "当前页码", example = "1")
    private Integer pageNum = 1;

    @ApiModelProperty(value = "每页条数", example = "10")
    private Integer pageSize = 10;

    @ApiModelProperty(value = "报修ID", example = "B22024022174617154")
    private String repairId;

    @ApiModelProperty(value = "业务ID", example = "202024022153557155")
    private String bId;

    @ApiModelProperty(value = "社区ID", example = "2023052267100146")
    private String communityId;

    @ApiModelProperty(value = "报修类型", example = "102024022016205365")
    private String repairType;

    @ApiModelProperty(value = "报修人姓名", example = "赵子龙")
    private String repairName;

    @ApiModelProperty(value = "联系电话", example = "13800138001")
    private String tel;

    @ApiModelProperty(value = "报修内容描述", example = "换灯")
    private String context;

    @ApiModelProperty(value = "状态码", example = "1800")
    private String state;

    @ApiModelProperty(value = "状态码字段（默认为 \"0\"）", example = "0")
    private String statusCd;

    @ApiModelProperty(value = "报修对象类型", example = "003")
    private String repairObjType;

    @ApiModelProperty(value = "报修对象ID", example = "742023120517690335")
    private String repairObjId;

    @ApiModelProperty(value = "报修对象名称", example = "1栋1单元")
    private String repairObjName;

    @ApiModelProperty(value = "维护类型", example = "1004")
    private String maintenanceType;

    @ApiModelProperty(value = "报修渠道", example = "Z")
    private String repairChannel;

    @ApiModelProperty(value = "开始时间", example = "2024-02-01 00:00:00")
    private String startTime;

    @ApiModelProperty(value = "结束时间", example = "2024-02-28 23:59:59")
    private String endTime;
}