package com.zeroone.star.project.vo.j4.orgmanager;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import java.time.LocalDate;

@Data
@ApiModel("获取人员排班列表（条件+分页）")
public class PersonnelSchedulingVO {
    @ApiModelProperty(value = "姓名",  example = "李四")
    private String name;

    @ApiModelProperty(value = "排班详情",  example = "2025年白班09:00-18:00")
    private String shiftName;

    @ApiModelProperty(value = "日期",  example = "1日")
    private LocalDate time;
}
