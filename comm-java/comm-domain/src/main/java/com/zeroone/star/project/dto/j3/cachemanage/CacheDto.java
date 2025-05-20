package com.zeroone.star.project.dto.j3.cachemanage;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import java.io.Serializable;

@Data
@ApiModel(value = "刷新缓存前端要传来的数据")
public class CacheDto implements Serializable {
    @ApiModelProperty(value="用户ID",example = "30520751775595118592",required = true)
    private String userId;
    @ApiModelProperty(value="缓存类别",example = "MAPPING",required = true)
    private String cache;
}
