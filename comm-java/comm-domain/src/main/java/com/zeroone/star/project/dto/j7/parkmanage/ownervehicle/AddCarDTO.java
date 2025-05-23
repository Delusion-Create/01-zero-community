package com.zeroone.star.project.dto.j7.parkmanage.ownervehicle;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

@Data
@ApiModel("添加车辆模型")
public class AddCarDTO {
    @ApiModelProperty(value = "车牌号", example = "渝A12112", required = true)
    private String carNum;

    @ApiModelProperty(value = "车类型", example = "9901", required = true)
    private String carType;

    @ApiModelProperty(value = "车牌类型", example = "H")
    private String leaseType;

    @ApiModelProperty(value = "起租时间", example = "2025-05-20 15:41:28", required = true)
    private String startTime;

    @ApiModelProperty(value = "业主id", example = "772024022641420195", required = true)
    private String ownerId;

    @ApiModelProperty(value = "是否业主车辆", example = "1001")
    private String carTypeCd;

    @ApiModelProperty(value = "备注", example = "测试")
    private String remark;

    @ApiModelProperty(value = "汽车品牌", example = "小米su7")
    private String carBrand;

    @ApiModelProperty(value = "颜色", example = "珍珠白")
    private String carColor;

    @ApiModelProperty(value = "结租时间", example = "2050-01-01 00:00:00", required = true)
    private String endTime;

    @ApiModelProperty(value = "车位id", example = "792025052097620012", required = true)
    private String psId;
}
