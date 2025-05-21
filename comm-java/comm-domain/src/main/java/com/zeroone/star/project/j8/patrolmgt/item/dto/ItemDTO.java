package com.zeroone.star.project.j8.patrolmgt.item.dto;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

/**
 * 修改巡检项目模型
 */
@ApiModel("修改巡检项目模型类")
@Data
public class ItemDTO extends AddItemDTO{
    @ApiModelProperty(value="巡检项目的主键id",example="102022122193930552",required=true)
    private String itemId;
}
