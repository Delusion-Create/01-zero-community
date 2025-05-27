package com.zeroone.star.project.dto.j7.parkmanage.ownervehicle;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import java.time.LocalDateTime;

@Data
@ApiModel("修改车辆模型")
public class CarDTO extends AddCarDTO{
    @ApiModelProperty(value = "汽车id", example = "802025052057550014", required = true)
    private String carId;
}
