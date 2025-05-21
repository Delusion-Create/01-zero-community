package com.zeroone.star.project.query.j4.orgmanager;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

/**
 * @Author:zzw3867
 */
@ApiModel("班次查询对象")
@Data
public class ShiftSettingQuery {
    @ApiModelProperty(value = "班次名称(可模糊)", example = "早班1")
    private String name;
}
