package com.zeroone.star.project.dto.j4.orgmanager;


import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import java.util.List;

/**
 * @Author:zzw3867
 */
@ApiModel("班次设置传输数据对象")
@Data
public class ShiftSettingDTO {
    @ApiModelProperty(value = "班次编号", example = "102025051399570080")
    private String classesId;
    @ApiModelProperty(value = "班次名称", example = "早班1")
    private String name;
    @ApiModelProperty(value = "班次时段", example = "04:30~11:30")
    private List<String> workTime;

}
