package com.zeroone.star.project.dto.j7.parkmanage.ownervehicle;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;


/**
 * @author 岚图
 * #Description：导入车辆模型
 * #Date：2025/5/20 15:05
 */
@ApiModel("导入车辆模型")
@Data
public class ImportVehicleDTO {


    @ApiModelProperty(value = "车牌号", example = "AW2222")
    private String carNumber;

    @ApiModelProperty(value = "业主名称", example = "张三")
    private String ownerName;

    @ApiModelProperty(value = "手机号", example = "19168091922")
    private String phoneNumber;

    @ApiModelProperty(value = "车辆品牌", example = "保时捷")
    private String carBrand;

    @ApiModelProperty(value = "车辆类型", example = "家用小汽车")
    private String carType;

    @ApiModelProperty(value = "颜色", example = "黄黑色")
    private String color;

    @ApiModelProperty(value = "停车场", example = "1")
    private String parkingLot;

    @ApiModelProperty(value = "车位", example = "1-2")
    private String parkingSpace;

    @ApiModelProperty(value = "起租时间", example = "2025-05-16")
    private String startTime;

    @ApiModelProperty(value = "截止时间", example = "2050-01-01")
    private String endTime;

    @ApiModelProperty(value = "停车场类型", example = "1001")
    private String parkingLotType;

    @ApiModelProperty(value = "车位状态", example = "S")
    private String parkingSpaceStatus;
} 