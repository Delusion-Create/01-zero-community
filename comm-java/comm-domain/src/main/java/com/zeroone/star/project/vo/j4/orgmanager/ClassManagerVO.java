package com.zeroone.star.project.vo.j4.orgmanager;

import lombok.Data;

import java.time.LocalTime;
import java.util.List;

/**
 * <p>
 * 描述：点击修改后，数据回显给前端的值
 * @author 大笔袋
 * @version 1.0.0
 */
@Data
public class ClassManagerVO {
    //班次id
    private String classId;
    //班次名称
    private String className;
    //工作时间段，以字符串形式存储，开始时间与结束时间之间以 - 隔开，时间的时与分之间以 : 隔开
    private List<String> timePeriods;
    //备注说明
    private String remark;
}
