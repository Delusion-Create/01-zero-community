package com.zeroone.star.project.dto.j3.reportconfiguration.component;

import io.swagger.annotations.Api;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

@Api(value = "添加组件目录模型")
@Data
public class AddComponentDTO {
    @ApiModelProperty(value = "组件名称",example = "房屋入驻报表")
    private String name;
    @ApiModelProperty(value = "组件类型",example = "表格")
    private String componentType;
    @ApiModelProperty(value = "查询方式",example = "1")
    private String queryModel;
    @ApiModelProperty(value = "描述",example = "1")
    private String remark;


}
