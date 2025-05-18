package com.zeroone.star.project.query.j4.datamanager;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;

/**
 *  查询小区属性
 *  @author 玺朽
 */
@ApiModel(value = "查询小区属性")
public class CommunityAttrQuery {
    @ApiModelProperty(value = "小区id", example = "2022092200930358")
    private String communityId;
}
