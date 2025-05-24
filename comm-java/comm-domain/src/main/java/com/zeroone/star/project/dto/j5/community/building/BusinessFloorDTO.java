package com.zeroone.star.project.dto.j5.community.building;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Getter;
import lombok.Setter;
import lombok.ToString;

import javax.validation.constraints.NotBlank;

@Getter
@Setter
@ToString
@ApiModel("BusinessFloor数据传输对象")
public class BusinessFloorDTO {

    @ApiModelProperty(value = "楼编号", example = "1")
    @NotBlank(message = "楼编号不能为空")
    String floorNum;
}
