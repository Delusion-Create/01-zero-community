package com.zeroone.star.project.dto.j7.parkmanage.ownervehicle;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

/**
 * @Author：daimon
 * @Date：2025/5/20
 * @discription:
 */
@Data
@ApiModel(value = "成员车辆模型")
public class MemberVehicleDTO{


    @ApiModelProperty(value = "车牌号",example = "渝A12112")
    private String carNum;

    @ApiModelProperty(value = "房屋编号",example = "1001")
    private String roomNum;

    @ApiModelProperty(value = "车辆品牌",example = "大众")
    private String carBrand;

    @ApiModelProperty(value = "车辆类型",example = "9901")
    private String carType;

    @ApiModelProperty(value = "车辆颜色",example = "黑色")
    private String carColor;

    @ApiModelProperty(value = "用户名",example = "qq1")
    private String userName;

    @ApiModelProperty(value = "电话",example = "18109711443")
    private String userTel;

    @ApiModelProperty(value = "停车场编号",example = "1")
    private String paNum;

    @ApiModelProperty(value = "车位编号",example = "A9")
    private String psNum;

    @ApiModelProperty(value = "起租时间",example = "2024-01-01 00:00:00")
    private String startTime;

    @ApiModelProperty(value = "截止时间",example = "2024-12-31 23:55:00")
    private String endTime;

    @ApiModelProperty(value = "状态",example = "1001")
    private String state;

}
