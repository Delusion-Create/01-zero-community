package com.zeroone.star.project.vo.j4.datamanager;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

/**
 * 展示小区属性
 * @author: 玺朽
 */
@ApiModel("小区属性")
@Data
public class CommunityAttrVO {
    @ApiModelProperty(value = "小区名称", example = "HC演示小区3")
    private String CommunityName;
    @ApiModelProperty(value = "小区属性id", example = "112022092260710370")
    private String CommunityAttrId;
}
