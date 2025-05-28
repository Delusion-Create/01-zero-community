package com.zeroone.star.project.vo.j3.reportconfiguration.component;

import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

@Data
public class RCCVO {

    /*
     * 组件id
     * */
    @ApiModelProperty(value = "组件id",example = "102023070480690007")
    private String componentId;

    /*
     * 组件名称
     * */
    @ApiModelProperty(value = "组件名称",example = "房屋入驻报表")
    private String name;

    /*
     * 组件类型
     * */
    @ApiModelProperty(value = "组件类型",example = "表格")
    private String componentType;

    /*
     * 查询方式
     * */
    @ApiModelProperty(value = "查询方式",example = "1")
    private String queryModel;

    /*
     * 描述
     * */
    @ApiModelProperty(value = "描述",example = "1")
    private String remark;

}
