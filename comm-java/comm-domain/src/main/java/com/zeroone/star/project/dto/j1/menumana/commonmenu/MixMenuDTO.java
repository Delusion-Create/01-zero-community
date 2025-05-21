package com.zeroone.star.project.dto.j1.menumana.commonmenu;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;

@ApiModel("获取可选菜单下拉列表")
public class MixMenuDTO {
    @ApiModelProperty(value = "模块-菜单名称",example = "小区-我的小区")
    private String mixName;
}
