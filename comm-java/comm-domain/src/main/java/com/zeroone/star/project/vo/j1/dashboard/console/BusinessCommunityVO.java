package com.zeroone.star.project.vo.j1.dashboard.console;

import com.fasterxml.jackson.annotation.JsonFormat;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

import java.time.LocalDateTime;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

@Data
@NoArgsConstructor
@AllArgsConstructor
@ApiModel(value = "小区信息视图对象" , description = "小区信息数据" )
public class BusinessCommunityVO {

    @ApiModelProperty(value = "楼宇数量", example = "0")
    private Integer buildingCount;   // 楼宇数量

    @ApiModelProperty(value = "房屋数量", example = "0")
    private Integer houseCount;      // 房屋数量

    @ApiModelProperty(value = "商铺数量", example = "0")
    private Integer shopCount;       // 商铺数量

    @ApiModelProperty(value = "车位数量", example = "0")
    private Integer parkingCount;    // 车位数量

    @ApiModelProperty(value = "登记住户数量", example = "0")
    private Integer residentCount;   // 登记住户数量

    @ApiModelProperty(value = "车辆数量", example = "0")
    private Integer vehicleCount;    // 车辆数量
}