package com.zeroone.star.project.j8.patrolmgt.item.dto.inspection;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;
import lombok.Getter;
import lombok.Setter;
import lombok.ToString;

import javax.validation.constraints.NotBlank;
import javax.validation.constraints.NotNull;

@Data
@Getter
@Setter
@ToString
@ApiModel("巡检项目选项DTO")
public class InspectionTitleValueDTO{

    @ApiModelProperty(value = "选项ID", required = true)
    private String valueId;

    @ApiModelProperty(value = "题目ID", required = true)
    private String titleId;

    @ApiModelProperty(value = "选项说明", example = "选项A")
    @NotBlank(message = "选项说明不能为空3")
    private String itemValue;

    @ApiModelProperty(value = "选项顺序", required = true)
    @NotNull(message = "选项顺序不能为空3")
    private Integer seq;

    @NotBlank(message = "小区id不能为空1")
    @ApiModelProperty(value = "小区ID", required = true)
    private String communityId;


}
