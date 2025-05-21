package com.zeroone.star.project.j8.patrolmgt.route.query;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;


@Data
@ApiModel("巡检路线名称查询模型")
public class RouteNameQuery {

    @ApiModelProperty(value = "巡检路线名称" ,example = "教学楼",required = true)
    private String inspection_plan_name;

}
