package com.zeroone.star.project.query.j7.parkmanage.ownervehicle;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;


/**
 * @author 岚图
 * @date 2025/5/20 15:30
 */
@ApiModel("车辆信息查询参数")
@Data
public class OwnerVehicleQuery {

    @ApiModelProperty(value = "车牌号", example = "AW2222")
    private String carNumber;
} 