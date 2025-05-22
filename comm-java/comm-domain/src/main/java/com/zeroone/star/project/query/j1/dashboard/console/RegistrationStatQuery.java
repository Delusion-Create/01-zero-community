package com.zeroone.star.project.query.j1.dashboard.console;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;


@Data
@ApiModel("住户注册统计查询条件")
public class RegistrationStatQuery {

    @ApiModelProperty(value = "当前页码", example = "1")
    private Integer pageNum = 1;

    @ApiModelProperty(value = "每页条数", example = "10")
    private Integer pageSize = 10;

    @ApiModelProperty(value = "姓名", example = "张三")
    private String name;

    @ApiModelProperty(value = "联系电话", example = "13800138000")
    private String link;

    @ApiModelProperty(value = "身份证号", example = "430626199803456092")
    private String idCard;

    @ApiModelProperty(value = "社区ID", example = "2022120695590004")
    private String communityId;

    @ApiModelProperty(value = "房间ID", example = "752022120981943969")
    private String roomId;

    @ApiModelProperty(value = "状态", example = "1")
    private String state;

    @ApiModelProperty(value = "开始时间", example = "2022-12-01 00:00:00")
    private String startTime;

    @ApiModelProperty(value = "结束时间", example = "2022-12-31 23:59:59")
    private String endTime;

    @ApiModelProperty(value = "是否真实（-1 表示未知或默认值）", example = "-1")
    private String isTrue;
}
