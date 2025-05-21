package com.zeroone.star.project.query.j3.systemmanage.initcommunity;

import com.zeroone.star.project.query.PageQuery;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

/**
 * 初始化小区查询数据模型
 */
@ApiModel(value = "初始化小区查询数据模型")
@Data
public class InitializedCommunityPageQuery extends PageQuery {

    @ApiModelProperty(value = "小区id" , example = "20230522671001462023052267100146")
    private String communityId;

    @ApiModelProperty(value = "小区名称", example = "HC演示小区3")
    private String name;
}
