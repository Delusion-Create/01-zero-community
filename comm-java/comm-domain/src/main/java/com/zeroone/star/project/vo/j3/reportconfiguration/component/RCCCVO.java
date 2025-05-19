package com.zeroone.star.project.vo.j3.reportconfiguration.component;

import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

/**
 * @ClassName RCCCVO
 * @Description
 * @Author 丁香与醋栗
 * @Date 2025/5/19 17:38
 * @Version 1.0
 * @describe:
 */
@AllArgsConstructor
@NoArgsConstructor
@Data
public class RCCCVO {
    //条件ID
    private String conditionId;

    /**
     * 组件ID
     */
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
}
