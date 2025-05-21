package com.zeroone.star.project.dto.j3.systemmanage.initcommunity;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

/**
 * 初始化小区数据传输模型
 */
@ApiModel(value = "初始化小区数据传输模型")
@Data
public class InitializedCommunityDTO {

    @ApiModelProperty(value = "小区id", example = "2023052267100146",required = true)
    private String communityId;

    @ApiModelProperty(value = "小区名称", example = "HC演示小区3",required = true)
    private String name;

    @ApiModelProperty(value = "附近地标", example = "东方明珠",required = true)
    private String nearbyLandmarks;

    @ApiModelProperty(value = "城市编码", example = "630103",required = true)
    private String cityCode;

    @ApiModelProperty(value = "状态", example = "1100",required = true)
    private String status;

}


