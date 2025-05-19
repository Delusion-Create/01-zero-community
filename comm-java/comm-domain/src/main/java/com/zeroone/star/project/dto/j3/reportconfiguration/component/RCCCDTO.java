package com.zeroone.star.project.dto.j3.reportconfiguration.component;


import com.baomidou.mybatisplus.annotation.IdType;
import java.io.Serializable;
import java.time.LocalDateTime;

import com.baomidou.mybatisplus.annotation.*;

import lombok.Getter;
import lombok.Setter;

/**
 * <p>
 * 
 * </p>
 *
 * @author 丁香与醋栗
 * @since 2025-05-19
 */
@Getter
@Setter
@TableName("report_custom_component_condition")
public class RCCCDTO implements Serializable {

    private static final long serialVersionUID = 1L;

    /**
     * 条件ID
     *
     */
    @TableId(value = "conditionId", type = IdType.ASSIGN_UUID)
    private String conditionId;

    /**
     * 组件ID
     * 自增
     */
    @TableId(value = "componentId" ,type = IdType.AUTO)
    private String componentId;

    /**
     * 名称
     */
    private String name;

    /**
     * 提示
     */
    private String holdpace;

    /**
     * 参数
     */
    private String param;

    /**
     * 类型 input 输入框
     */
    private String type;

    /**
     * 描述
     */
    private String remark;

    /**
     * 创建时间
     */
    @TableField(fill = FieldFill.INSERT)
    private LocalDateTime createTime;

    /**
     * 数据状态，详细参考c_status表，S 保存，0, 在用 1失效
     */
    private String statusCd;

    /**
     * 排序
     */
    private Integer seq;


}
