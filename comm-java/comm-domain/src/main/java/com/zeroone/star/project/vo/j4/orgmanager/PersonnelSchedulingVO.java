package com.zeroone.star.project.vo.j4.orgmanager;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

<<<<<<< HEAD
import java.util.ArrayList;
import java.util.Date;
import java.util.List;
=======
import java.time.LocalDate;
>>>>>>> j4-Alisa

@Data
@ApiModel("获取人员排班列表（条件+分页）")
public class PersonnelSchedulingVO {
<<<<<<< HEAD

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
=======
    @ApiModelProperty(value = "姓名",  example = "李四")
    private String name;

    @ApiModelProperty(value = "排班详情",  example = "2025年白班09:00-18:00")
    private String shiftName;

    @ApiModelProperty(value = "日期",  example = "1日")
    private LocalDate time;
>>>>>>> j4-Alisa
}
