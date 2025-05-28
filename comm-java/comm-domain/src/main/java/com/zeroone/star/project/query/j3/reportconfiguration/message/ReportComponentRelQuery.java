package com.zeroone.star.project.query.j3.reportconfiguration.message;

import com.zeroone.star.project.query.PageQuery;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Data;

import javax.validation.constraints.Min;

/**
 * 关联组件查询条件
 */
@ApiModel("关联组件查询条件")
@Data
@AllArgsConstructor
public class ReportComponentRelQuery {

    @ApiModelProperty(value = "组件关系编号", example = "102025051509590009")
    private String relId;

    @ApiModelProperty(value = "报表编号")
    private String customId;

    @Min(value = 1, message = "页码最小值为1")
    @ApiModelProperty(value = "查询页码", example = "1")
    private long pageIndex;
    @Min(value = 1, message = "条数最小值为1")
    @ApiModelProperty(value = "查询条数", example = "10")
    private long pageSize;
}
