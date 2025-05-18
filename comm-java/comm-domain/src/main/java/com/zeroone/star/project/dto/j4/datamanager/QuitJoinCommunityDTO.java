package com.zeroone.star.project.dto.j4.datamanager;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;

/**
 * 退出加入小区
 * @author: 玺朽
 */
@ApiModel("退出加入小区")
public class QuitJoinCommunityDTO {
    @ApiModelProperty(value = "小区id", example = "2023052267100146")
    private String communityId;
}
