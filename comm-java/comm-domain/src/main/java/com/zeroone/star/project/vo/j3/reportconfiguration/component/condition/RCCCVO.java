package com.zeroone.star.project.vo.j3.reportconfiguration.component.condition;

import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

/**
 * RCCC视图对象（VO）
 *
 * 该类用于向前端返回“报表自定义组件条件”的数据，作为后端数据模型的展示形式。
 * 包含条件ID、组件ID、名称、提示信息、参数、类型和描述等字段。
 * 使用 Lombok 注解生成 Getter 和 Setter 方法，提升开发效率。
 *
 * @author 丁香与醋栗
 * @version 1.0
 * @date 2025/5/19
 */
@AllArgsConstructor
@NoArgsConstructor
@Data
public class RCCCVO {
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
     * 名称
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
     * 如 input 输入框、select 下拉选择等，控制前端渲染方式
     */
    private String type;

    /**
     * 描述信息
     * 对当前条件的详细说明，可为空
     */
    private String remark;
}
