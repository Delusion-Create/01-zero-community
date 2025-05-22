package com.zeroone.star.project.dto.j3.reportconfiguration.component;

import com.zeroone.star.project.query.PageQuery;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

@ApiModel(value = "修改组件目录模型")
@Data
public class ComponentDTO extends AddComponentDTO {
    @ApiModelProperty(value = "组件id",example = "102023070480690007")
    private String componentId;
}
