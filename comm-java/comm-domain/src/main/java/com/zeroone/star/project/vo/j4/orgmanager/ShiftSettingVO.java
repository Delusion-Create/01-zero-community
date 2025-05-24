package com.zeroone.star.project.vo.j4.orgmanager;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import java.time.LocalDateTime;
import java.util.List;

/**
 * @Author:zzw3867
 *
 */
@ApiModel("班次列表显示对象")
@Data
public class ShiftSettingVO {
    @ApiModelProperty(value = "班次编号", example = "102025051399570080")
    private String classesId;
    @ApiModelProperty(value = "班次名称", example = "早班1")
    private String name;
    @ApiModelProperty(value = "工作时间段", example = "[\"4:30-11:30\"]")
    private List<String> workTime;
    @ApiModelProperty(value = "状态", example = "1001")
    private String state;
    @ApiModelProperty(value = "创建时间", example = "2025-05-11 22:10:24")
    private LocalDateTime createTime;
    @ApiModelProperty(value = "备注说明", example = "早班加点油")
    private String remark;
}
