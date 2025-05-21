package com.zeroone.star.project.query;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import io.swagger.annotations.ApiOperation;
import lombok.Data;

import javax.validation.constraints.NotBlank;

@Data
@ApiModel("配置查询")
public class ConfigQuery extends PageQuery{
    @ApiModelProperty(value = "名称", example = "移动短信地址")
    private String name;

    @ApiModelProperty(value = "键", example = "yidong_url")
    private String key;
}
