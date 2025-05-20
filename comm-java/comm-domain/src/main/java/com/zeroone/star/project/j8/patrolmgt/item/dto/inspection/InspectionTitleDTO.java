package com.zeroone.star.project.j8.patrolmgt.item.dto.inspection;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;
import lombok.EqualsAndHashCode;

import javax.validation.constraints.NotBlank;

@Data
@EqualsAndHashCode(callSuper = true)
@ApiModel("巡检题目DTO")
public class InspectionTitleDTO extends InspectionTitleAddDTO{
    @ApiModelProperty(value = "题目ID", required = true)
    private String titleId;

    @ApiModelProperty(value = "项目编号", required = true)
    @NotBlank(message = "项目编号不能为空2")
    private String itemId;

    @NotBlank(message = "小区ID不能为空")
    @ApiModelProperty(value = "小区ID", required = true)
    private String communityId;

}
