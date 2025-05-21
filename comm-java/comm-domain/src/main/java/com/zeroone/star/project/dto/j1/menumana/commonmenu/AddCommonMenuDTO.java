package com.zeroone.star.project.dto.j1.menumana.commonmenu;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

@Data
@AllArgsConstructor
@NoArgsConstructor
@ApiModel("添加常用菜单")
public class AddCommonMenuDTO {

    @ApiModelProperty(value = "模块-菜单名称",example = "小区-我的小区",required = true)
    private String mixName;

    @ApiModelProperty(value = "图标id",example = "fa fa-female",required = true)
    private String icon;

    @ApiModelProperty(value = "列顺序",example = "1",required = true)
    private String seq;
}
