package com.zeroone.star.project.vo.j4.orgmanager;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import java.util.ArrayList;
import java.util.Date;
import java.util.List;

@Data
@ApiModel("获取人员排班列表（条件+分页）")
public class PersonnelSchedulingVO {

    @ApiModelProperty(value = "员工姓名", example = "张三")
    private String staffName;

    @ApiModelProperty(value = "排班详情列表")
    private List<ScheduleDetail> scheduleDetails;
    // 内部类：排班详情
    @Data
    public static class ScheduleDetail {

        @ApiModelProperty(value = "日期", example = "一日")
        private Date attendanceDate;

        @ApiModelProperty(value = "排班信息", example = "白班 09:00-18:00")
        private String scheduleInfo;

        // 构造函数
        public ScheduleDetail(Date attendanceDate, String scheduleInfo) {
            this.attendanceDate = attendanceDate;
            this.scheduleInfo = scheduleInfo;
        }
    }
}
