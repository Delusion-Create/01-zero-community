package com.zeroone.star.project.j8.patrolmgt.route.query.routepointrel;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

@ApiModel("添加巡检路线巡检点")
@Data
public class AddRoutePointRelQuery {

    @ApiModelProperty(value = "巡检路线id",  example = "132025051679800029")
    private  String inspectionId;//巡检点id
    @ApiModelProperty(value = "巡检点状态",  example = "0")
    private String statusCd;//巡检点状态




}
