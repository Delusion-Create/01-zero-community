package com.zeroone.star.project.query.j1.menumana.menudir;

import com.zeroone.star.project.query.PageQuery;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.EqualsAndHashCode;
import lombok.NoArgsConstructor;

@Data
@EqualsAndHashCode(callSuper = true)
@ApiModel("菜单目录查询（分页、条件）请求参数对象")
public class MenuCatalogQuery extends PageQuery {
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
    /**
     * 是否显示
     */
    @ApiModelProperty(value = "是否显示",example = "Y")
    private String isShow;
}