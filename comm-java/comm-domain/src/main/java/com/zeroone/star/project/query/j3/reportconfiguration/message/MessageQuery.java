package com.zeroone.star.project.query.j3.reportconfiguration.message;

import io.swagger.annotations.ApiModelProperty;

import javax.validation.constraints.Min;

public class MessageQuery {
    @Min(value = 1, message = "页码最小值为1")
    @ApiModelProperty(value = "查询页码", example = "1")
    private long pageIndex;
    @Min(value = 1, message = "条数最小值为1")
    @ApiModelProperty(value = "查询条数", example = "10")
    private long pageSize;
}
