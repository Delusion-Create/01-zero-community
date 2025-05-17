package com.zeroone.star.project.vo.j4.orgmanager.scheduling;

import lombok.Data;

@Data
public class ScheduleVO {
    private String name; // 班次名称
    private String scheduleType; // 排班类型（对应 schedule_classes.schedule_type）
    private String scheduleCycle; // 排班周期（对应 schedule_classes.schedule_cycle）
    private String computeTime; // 生效时间（对应 schedule_classes.compute_time）
    private long staffCount; // 人员数量（统计 schedule_classes_staff 中相同 schedule_id 的数量）
    private String state; // 状态（对应 schedule_classes.state）
    private String createTime; // 创建时间（对应 schedule_classes.create_time）
}