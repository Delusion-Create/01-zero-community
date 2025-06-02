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
@ApiModel(value = "添加成员车辆模型")
public class AddMemberVehicleDTO {
    @ApiModelProperty(value = "车牌号",example = "渝A12112",required = true)
    private String carNum;
    @ApiModelProperty(value = "车辆品牌",example = "大众",required = true)
    private String carBrand;
    @ApiModelProperty(value = "车辆类型",example = "9901",required = true)
    private String carType;
    @ApiModelProperty(value = "车辆颜色",example = "黑色",required = true)
    private String carColor;
    @ApiModelProperty(value = "汽车Id",example = "102024022034585148")
    private String carId;
    @ApiModelProperty(value = "成员ID",example = "102024022034585148")
    private String memberId;
    @ApiModelProperty(value = "备注")
    private String remark;
}
