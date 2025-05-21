package com.zeroone.star.project.dto.j3.reportconfiguration.component.count;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import javax.validation.constraints.NotBlank;

@Data
@ApiModel("报表统计传输对象")
public class CountDTO extends CountAddDTO{
    @ApiModelProperty(value = "编号", example = "102025052043900004")
    @NotBlank(message = "统计编号不能为空")
    private String footer_Id;
    
    @ApiModelProperty(value = "编号", example = "102023070480690007")
    @NotBlank(message = "组件编号不能为空")
    private String component_Id;
}
