package com.zeroone.star.project.dto.j4.orgmanager.scheduling;

import lombok.Data;

import java.util.List;

@Data
public class AddScheduleDTO {
    private String name;              // 排班名称（必填）
    private String scheduleType;      // 排班类型（按日/周/月，必填）
    private String scheduleCycle;     // 排班周期（如"每周一、三"，必填）
    private String storeId;           // 店铺ID（必填）
    private List<ScheduleDetail> details;  // 排班详情数组（必填）

    @Data
    public static class ScheduleDetail {
        private Integer weekFlag;     // 周标识（一个月的第几周，如1-4周，必填）
        private Integer day;          // 一周的第几天（1-7，对应周一到周日，必填）
        private String workday;       // 工作日类型（默认"2002"表示休息，必填）
        private String startTime;     // 开始时间（workday≠2002时必填，格式"HH:mm"）
        private String endTime;       // 结束时间（workday≠2002时必填，格式"HH:mm"）
    }
}