package com.zeroone.star.project.dto.config;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

@Data
@ApiModel("添加配置项")
public class ConfigDTO extends ConfigAddDTO{
    @ApiModelProperty(value = "配置项编号", example = "1")
    private Long id;
}
