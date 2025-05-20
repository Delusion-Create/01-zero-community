package com.zeroone.star.project.query.j1.menumana.menudir;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

@ApiModel("菜单目录查询条件")
@Data
public class MenuCatalogQuery {
    /**
     * 菜单目录名称
     */
    @ApiModelProperty(value = "菜单目录名称", example = "物业")
    private String name;

    /**
     * 商户类型
     */
    @ApiModelProperty(value = "商户类型", example = "物业")
    private String storeType;
}