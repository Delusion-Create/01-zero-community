package com.zeroone.star.project.dto.j7.parkmanage.ownervehicle;

import io.swagger.annotations.Api;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

/**
 * @Author：daimon
 * @Date：2025/5/20
 * @discription:
 */
@Data
@ApiModel(value = "车辆修改记录模型")
public class ModifyRecordDTO {
    @ApiModelProperty(value = "车牌号",example = "川B88888",required = true)
    private String carNum;
    @ApiModelProperty(value = "车牌类型",example = "免费车",required = true)
    private String carBrand;

    @ApiModelProperty(value = "车辆类型",example = "家用小汽车",required = true)
    private String carType;
    @ApiModelProperty(value = "车颜色",example = "黄色")
    private String carColor;
    @ApiModelProperty(value = "业主名字",example = "火娃",required = true)
    private String name;
    @ApiModelProperty(value = "业主电话",example = "13811111111",required = true)
    private String tel;
    @ApiModelProperty(value = "车位状态",example = "车位已释放",required = true)
    private String state;

}
