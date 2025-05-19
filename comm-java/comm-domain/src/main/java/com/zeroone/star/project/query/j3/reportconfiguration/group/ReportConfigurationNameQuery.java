package com.zeroone.star.project.query.j3.reportconfiguration.group;

import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.zeroone.star.project.query.PageQuery;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;
import lombok.Value;
@ApiModel("查询报表组名称模型")
@Data
public class ReportConfigurationNameQuery extends PageQuery {
    @ApiModelProperty(value = "报表组",example = "巡检报表")
    private String name;

    @ApiModelProperty(value = "标题",example = "巡检报表")
    private String remark;

    @ApiModelProperty(value = "排序",example = "asc")
    private String order;
}
