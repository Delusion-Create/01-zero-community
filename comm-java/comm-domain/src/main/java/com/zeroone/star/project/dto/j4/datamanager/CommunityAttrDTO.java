package com.zeroone.star.project.dto.j4.datamanager;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

/**
 * 修改小区属性
 */
@ApiModel("修改小区属性")
@Data
public class CommunityAttrDTO {
    @ApiModelProperty(value = "小区id", example = "2022092200930358", required = true)
    private String communityId;
    @ApiModelProperty(value = "小区属性id", example = "10202305221014333605000192", required = true)
    private String communityAttrId;
}
