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
public class MemberVehicleDTO {
    @ApiModelProperty(value = "车牌号",example = "京A411111")
    private String carNum;
    @ApiModelProperty(value = "房屋号",example = "2-1-1")
    private String roomNum;
    @ApiModelProperty(value = "车辆品牌",example = "宝马")
    private String carBrand;
    @ApiModelProperty(value = "车辆类型",example = "家用小汽车")
    private String carType;
    @ApiModelProperty(value = "车辆颜色",example = "白色")
    private String carColor;
    @ApiModelProperty(value = "业主名字",example = "火娃")
    private String name;
    @ApiModelProperty(value = "业主电话",example = "13811111111")
    private String tel;
    @ApiModelProperty(value = "车场编号",example = "1车场")
    private String psNum;
    @ApiModelProperty(value = "车位编号",example = "1车位")
    private String paNum;
    @ApiModelProperty(value = "有效期", example = "2025-12-31")
    private String validityPeriod;
    @ApiModelProperty(value = "状态", example = "有效")
    private String status;
    @ApiModelProperty(value = "备注", example = "长期停放")
    private String remark;
}
