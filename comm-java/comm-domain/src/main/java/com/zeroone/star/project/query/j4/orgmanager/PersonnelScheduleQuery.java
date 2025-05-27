package com.zeroone.star.project.query.j4.orgmanager;

import com.zeroone.star.project.query.PageQuery;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import java.time.LocalDate;

@Data
@ApiModel("获取人员排班列表（条件+分页）")
<<<<<<< HEAD
public class PersonnelScheduleQuery extends PageQuery {
=======
public class PersonnelScheduleQuery {
>>>>>>> j4-Alisa

    @ApiModelProperty(value = "姓名",  example = "李四")
    private String name;

    @ApiModelProperty(value = "班次",  example = "1332日242")
    private String shiftName;

    @ApiModelProperty(value = "月份",  example = "2024-05")
    private LocalDate time;
}
