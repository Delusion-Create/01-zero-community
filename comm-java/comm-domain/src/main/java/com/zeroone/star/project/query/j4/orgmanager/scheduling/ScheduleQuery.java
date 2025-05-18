package com.zeroone.star.project.query.j4.orgmanager.scheduling;

import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

@Data
@NoArgsConstructor
@AllArgsConstructor
public class ScheduleQuery {
    private String name; // 班次名称（模糊查询）
    private String state; // 状态
}