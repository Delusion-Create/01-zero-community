package com.zeroone.star.project.query.j1.menumana.menuitem;

import com.zeroone.star.project.query.PageQuery;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;
import lombok.EqualsAndHashCode;

/*
* 分页查询条件 菜单项名称 id
* */
@EqualsAndHashCode(callSuper = true)
@Data
@ApiModel("菜单项查询对象")
public class MenuItemQuery extends PageQuery {
    @ApiModelProperty(value = "菜单项ID", example = "700201904001")
    private String mid;
    @ApiModelProperty(value = "菜单项名称", example = "员工信息")
    private String name;
}
