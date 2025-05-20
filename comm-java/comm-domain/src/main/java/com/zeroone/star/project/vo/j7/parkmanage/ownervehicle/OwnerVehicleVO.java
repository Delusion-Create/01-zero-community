package com.zeroone.star.project.vo.j7.parkmanage.ownervehicle;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;


/**
 * @author 岚图
 * #Description：车辆基础信息模型
 * #Date: 2025/5/19 17:30
 */
@ApiModel("车辆基础信息")
@Data
public class OwnerVehicleVO {

    @ApiModelProperty(value = "车牌号", example = "AW2222")
    private String carNumber;

    @ApiModelProperty(value = "车品牌", example = "保时捷")
    private String carBrand;

    @ApiModelProperty(value = "车辆类型", example = "家用小汽车")
    private String carType;

    @ApiModelProperty(value = "车类型", example = "出售车")
    private String type;

    @ApiModelProperty(value = "颜色", example = "黑黑色")
    private String color;

    @ApiModelProperty(value = "起租时间", example = "2025-05-16 00:00:00")
    private String startTime;

    @ApiModelProperty(value = "结租时间", example = "2050-01-01 00:00:00")
    private String endTime;

    @ApiModelProperty(value = "备注", example = "www1241")
    private String remark;

    @ApiModelProperty(value = "停车场", example = "1")
    private Integer parkId;

    @ApiModelProperty(value = "车位", example = "2")
    private Integer parkingSpace;

    @ApiModelProperty(value = "状态", example = "车位释放")
    private String status;

    @ApiModelProperty(value = "关联房屋", example = "-")
    private String room;
} 