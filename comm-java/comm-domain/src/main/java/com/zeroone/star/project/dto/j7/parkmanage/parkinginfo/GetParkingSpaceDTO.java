package com.zeroone.star.project.dto.j7.parkmanage.parkinginfo;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import java.math.BigDecimal;

@ApiModel("车位查询DTO")
@Data
public class GetParkingSpaceDTO extends ParkingSpaceDTO{
    @ApiModelProperty(value = "停车场编号")
    private String paNum;

    @ApiModelProperty(value = "车位状态")
    private String state;

}
