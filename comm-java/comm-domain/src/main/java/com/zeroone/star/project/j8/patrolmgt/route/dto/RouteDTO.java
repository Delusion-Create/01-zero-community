package com.zeroone.star.project.j8.patrolmgt.route.dto;


import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import javax.validation.constraints.NotBlank;

/**
 * <p>
 * 描述：巡检路线数据传输模型
 * </p>
 * <p>版权：&copy;01星球</p>
 * <p>地址：01星球总部</p>
 * @author Niu
 * @version 1.0.0
 */
@ApiModel("巡检路线数据传输模型")
@Data
public class RouteDTO extends AddRouteDTO{
    @NotBlank(message = "巡检路线id不能为空")
    @ApiModelProperty(value = "Route_ID", example = "502024021607110704", required = true)
    private String inspectionRouteId;
}
