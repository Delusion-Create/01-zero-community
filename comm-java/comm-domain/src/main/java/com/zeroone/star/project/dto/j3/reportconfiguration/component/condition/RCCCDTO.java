package com.zeroone.star.project.dto.j3.reportconfiguration.component.condition;


import com.baomidou.mybatisplus.annotation.IdType;
import java.io.Serializable;
import java.time.LocalDateTime;

import com.baomidou.mybatisplus.annotation.*;

import lombok.Getter;
import lombok.Setter;
/**
 * RCCC数据传输对象（DTO）
 *
 * 该类用于映射数据库表 `report_custom_component_condition` 的字段，表示“报表自定义组件条件”相关信息。
 * 包含条件ID、组件ID、名称、提示信息、参数、类型、描述、创建时间、状态和排序等字段。
 * 使用 Lombok 注解生成 Getter 和 Setter 方法，提升开发效率。
 * 实现 Serializable 接口以支持序列化操作。
 *
 * @author 丁香与醋栗
 * @version 1.0
 * @date 2025-05-19
 */
@Getter
@Setter
@TableName("report_custom_component_condition")
public class RCCCDTO implements Serializable {

    private static final long serialVersionUID = 1L;

    /**
     * 条件唯一标识符
     * 使用 ASSIGN_UUID 策略赋值，自动填充UUID作为主键
     */
    @TableId(value = "conditionId", type = IdType.ASSIGN_UUID)
    private String conditionId;

    /**
     * 组件ID
     * 数据库中对应字段名为 componentId，使用自增策略赋值
     */
    @TableId(value = "componentId", type = IdType.AUTO)
    private String componentId;

    /**
     * 条件名称
     * 显示在前端的条件字段名或标签
     */
    private String name;

    /**
     * 提示文本
     * 用于在输入框中显示占位提示信息
     */
    private String holdpace;

    /**
     * 参数值
     * 保存条件对应的参数表达式或配置值
     */
    private String param;

    /**
     * 条件类型
     * 如 input 输入框、select 下拉选择等，用于控制前端渲染方式
     */
    private String type;

    /**
     * 描述信息
     * 对当前条件的详细说明
     */
    private String remark;

    /**
     * 创建时间
     * 记录该条数据的创建时间，默认插入时自动填充
     */
    @TableField(fill = FieldFill.INSERT)
    private LocalDateTime createTime;

    /**
     * 数据状态
     * S 表示已保存，0 表示在用，1 表示失效
     */
    private String statusCd;

    /**
     * 排序字段
     * 控制前端展示顺序，1为倒序，2为正序
     */
    private Integer seq;
}


