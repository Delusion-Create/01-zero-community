package com.zeroone.star.reportconfiguration.entity;


import java.io.Serializable;
import java.time.LocalDateTime;

import com.baomidou.mybatisplus.annotation.*;

import lombok.Getter;
import lombok.Setter;
/**
 * RCCC 数据库映射对象（DO）
 *
 * 该类用于映射数据库表 `report_custom_component_condition` 的字段，表示“报表自定义组件条件”的持久化数据对象。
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
public class RCCCDO implements Serializable {

    /**
     * 条件唯一标识符
     * 用于标识每一条条件记录的唯一ID
     */
    private String conditionId;

    /**
     * 组件ID
     * 关联的组件唯一标识，用于区分不同组件的条件配置
     */
    private String componentId;

    /**
     * 条件名称
     * 显示在前端的条件字段名或标签
     */
    private String name;

    /**
     * 提示文本
     * 输入框中显示的占位符说明文字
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
     * 对当前条件的详细说明，可为空
     */
    private String remark;

    /**
     * 创建时间
     * 记录该条数据的创建时间
     */
    private LocalDateTime createTime;

    /**
     * 数据状态
     * 参考 c_status 表，S 表示已保存，0 表示在用，1 表示失效
     */
    private String statusCd;

    /**
     * 排序字段
     * 控制前端展示顺序，默认值为1，1为倒叙，2为正序
     */
    private Integer seq = 1;
}
