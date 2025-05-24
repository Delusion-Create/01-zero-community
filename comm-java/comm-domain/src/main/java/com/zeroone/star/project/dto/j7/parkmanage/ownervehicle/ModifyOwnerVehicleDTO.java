package com.zeroone.star.project.dto.j7.parkmanage.ownervehicle;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

@ApiModel("修改成员车辆模型")
@Data
public class ModifyOwnerVehicleDTO extends MemberVehicleDTO {
    @ApiModelProperty(value = "车辆id",example = "802023061661080002",required = true)
    private String carId;
}
