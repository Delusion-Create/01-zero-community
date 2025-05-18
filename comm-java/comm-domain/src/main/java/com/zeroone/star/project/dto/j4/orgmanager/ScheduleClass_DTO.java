package com.zeroone.star.project.dto.j4.orgmanager;

import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;


/**
 * @作者: 尘缘
 * @描述: 返回排班信息,从而进行删除,修改,修改状态等操作
 */
@Data
@AllArgsConstructor
@NoArgsConstructor
public class ScheduleClass_DTO {
    /**
     * 排班id
     */
    private Long scheduleId;

    /**
     * 班次名称
     */
    private String name;

    /**
     * 排班类型
     *
     * @按日排班 1001
     * @按周排班 2002
     * @按月排班 3003
     */
    private int scheduleType;

    /**
     * 排班周期
     */
    private int scheduleCycle;

    /**
     * @计算(开始)时间 创建时间那天的0点0分0秒
     *
     */
    private java.time.LocalTime computeTime;

    /**
     * 人员数量
     */
    private int staffNum;

    /**
     * 状态
     *
     * @启用 1001
     * @停用 2002
     */
    private int state;

}
