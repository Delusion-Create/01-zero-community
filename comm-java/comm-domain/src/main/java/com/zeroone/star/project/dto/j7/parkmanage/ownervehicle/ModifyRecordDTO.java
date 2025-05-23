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
    @ApiModelProperty(value = "车牌号",example = "冀B12121")
    private String carNum;
    @ApiModelProperty(value = "车牌类型",example = "月租车")
    private String carBrand;

    @ApiModelProperty(value = "车辆类型",example = "家用小汽车")
    private String carType;
    @ApiModelProperty(value = "车颜色",example = "黄色")
    private String carColor;
    @ApiModelProperty(value = "业主名字",example = "asasddddd")
    private String name;
    @ApiModelProperty(value = "业主电话",example = "19803252837")
    private String tel;
    @ApiModelProperty(value = "车位状态",example = "车位已释放")
    private String state;

}
