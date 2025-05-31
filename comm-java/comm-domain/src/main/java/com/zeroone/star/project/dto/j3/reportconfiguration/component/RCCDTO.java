package com.zeroone.star.project.dto.j3.reportconfiguration.component;


import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import javax.validation.constraints.NotNull;
import java.time.LocalDateTime;

@ApiModel(value = "修改组件目录模型")
@Data
public class RCCDTO {

    /*
     * 组件id
     * */
    @NotNull
    @ApiModelProperty(value = "组件id",example = "102023070480690007")
    private String componentId;

    /*
     * 组件组 C是普通组件 Q 查询条件组件
     */

    @NotNull
    @ApiModelProperty(value = "组件组",example = "C")
    private String componentGroup;

    /*
     * 组件类型
     * */
    @NotNull
    @ApiModelProperty(value = "组件类型",example = "表格")
    private String componentType;

    /*
     * 查询方式
     * */
    @ApiModelProperty(value = "查询方式",example =  "1 sql" +
            "2 java")
    private String queryModel;

    /*
     * 组件名称
     * */
    @NotNull
    @ApiModelProperty(value = "组件名称",example = "房屋入驻报表")
    private String name;


    /*
     * 描述
     * */
    @ApiModelProperty(value = "描述",example = "无")
    private String remark;

    /**
     * 创建时间
     * 记录该条数据的创建时间，默认插入时自动填充
     */
    private LocalDateTime createTime;

    /**
     * 数据状态
     * S 表示已保存，0 表示在用，1 表示失效
     */
    @NotNull
    @ApiModelProperty(value = "数据状态",example = "1")
    private String statusCd;

    /**
     * 执行sql
     */
    @ApiModelProperty(value = "执行sql",example = "SELECT * FROM house_report WHERE status = 'occupied'")
    private String componentSql;

    /**
     * 执行java
     */
    @ApiModelProperty(value = "执行java",example = "HouseReportService.generateOccupancyReport()")
    private String javaScript;
}
