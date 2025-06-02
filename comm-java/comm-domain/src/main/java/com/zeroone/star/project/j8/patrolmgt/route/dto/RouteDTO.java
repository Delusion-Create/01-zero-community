package com.zeroone.star.project.j8.patrolmgt.route.dto;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import javax.validation.constraints.NotBlank;
import java.util.Date;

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
@AllArgsConstructor
@NoArgsConstructor
@Data
public class RouteDTO extends AddRouteDTO{
    // 线路ID
    @NotBlank(message = "巡检路线id不能为空")
    @ApiModelProperty(value = "Route_ID", example = "502024021607110704", required = true)
    private String inspectionRouteId;

    // 路线名称
    @ApiModelProperty(value = "路线名称", example = "沈工大路线")
    private String routeName;

    // 巡检顺序
    @ApiModelProperty(value = "路线顺序", example = "1")
    private String seq;

    // 创建时间
    @ApiModelProperty(value = "创建时间", example = "2025-05-19 15:40:44")
    private Date createTime;

    // 备注
    @ApiModelProperty(value = "备注", example = "无")
    private String remark;

    //@ApiModelProperty(value = "Route_ID", example = "502024021607110704", required = true)
    //private String inspectionRouteId;
}
