package com.zeroone.star.project.dto.j3.reportconfiguration.component;

import com.baomidou.mybatisplus.annotation.FieldFill;
import com.baomidou.mybatisplus.annotation.TableField;
import com.baomidou.mybatisplus.annotation.TableId;
import com.fasterxml.jackson.annotation.JsonFormat;
import com.zeroone.star.project.query.PageQuery;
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
    private String componentGroup;

    /*
     * 组件类型
     * */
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
    @ApiModelProperty(value = "组件名称",example = "房屋入驻报表")
    private String name;


    /*
     * 描述
     * */
    @ApiModelProperty(value = "描述",example = "1")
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
    @ApiModelProperty(value = "数据状态",example = "1")
    private String statusCd;

    /**
     * 执行sql
     */
    @ApiModelProperty(value = "执行sql",example = "1")
    private String componentSql;

    /**
     * 执行java
     */
    @ApiModelProperty(value = "执行java",example = "1")
    private String javaScript;
}
