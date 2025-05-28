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
    @ApiModelProperty(value = "车牌号",example = "京A411111",required = true)
    private String carNum;
    @ApiModelProperty(value = "车辆品牌",example = "宝马",required = true)
    private String carBrand;
    @ApiModelProperty(value = "车辆类型",example = "家用小汽车",required = true)
    private String carType;
    @ApiModelProperty(value = "车辆颜色",example = "白色",required = true)
    private String carColor;
    @ApiModelProperty(value = "备注")
    private String remark;
}
