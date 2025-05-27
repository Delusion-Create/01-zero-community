package com.zeroone.star.project.vo.j4.orgmanager;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import java.util.Date;

@Data
@ApiModel("获取人员排班列表（条件+分页）")
public class PersonnelSchedulingVO {

    @ApiModelProperty(value = "员工ID", example = "EMP001")
    private String staffId;

    @ApiModelProperty(value = "员工姓名", example = "张三")
    private String staffName;

    @ApiModelProperty(value = "考勤日期", example = "2025-05-01", dataType = "java.util.Date")
    private Date attendanceDate;

    @ApiModelProperty(value = "班次名称", example = "白班")
    private String classesName;

    @ApiModelProperty(value = "班次时间", example = "09:00-18:00")
    private String scheduleTime;

    @ApiModelProperty(value = "排班信息（班次+时间）", example = "白班 09:00-18:00")
    private String scheduleInfo;

}
