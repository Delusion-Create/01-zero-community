package com.zeroone.star.project.dto.j4.orgmanager;

import io.swagger.annotations.ApiModel;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

import java.time.LocalDateTime;

@ApiModel(value = "员工排班信息")
@Data
@AllArgsConstructor
@NoArgsConstructor
public class ScheduleClassesDTO {

    /** 排班ID */
    private String scheduleId;

    /** 班次名称 */
    private String name;

    /** 排班类型（1001 按日排班，2002 按周排班，3003 按月排班） */
    private String scheduleType;

    /** 排班周期 */
    private String scheduleCycle;

    /** 状态（1001 启用，2002 停用） */
    private String state;

    /** 备注说明 */
    private String remark;

    /** 计算时间 */
    private LocalDateTime computeTime;
}
