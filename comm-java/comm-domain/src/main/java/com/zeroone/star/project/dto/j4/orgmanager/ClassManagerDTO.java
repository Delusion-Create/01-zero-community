package com.zeroone.star.project.dto.j4.orgmanager;

import lombok.Data;

import java.util.List;

@Data
public class ClassManagerDTO {
    //班次ID
    private String classId;
    //班次名称
    private String className;
    //工作时间段，以字符串形式存储，开始时间与结束时间之间以 - 隔开，时间的时与分之间以 : 隔开
    private List<String> timePeriods;
    //备注说明
    private String remark;
}
