package com.zeroone.star.project.query.j1.menumana.menudir;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

@Data
@AllArgsConstructor
@NoArgsConstructor
@ApiModel("菜单目录查询（分页、条件）请求参数对象")
public class MenuCatalogQuery {
    /**
<<<<<<< HEAD
     * 菜单组名称
     */
    @ApiModelProperty(value = "菜单组名称", example = "设置")
=======
     * 菜单目录名称
     */
    @ApiModelProperty(value = "菜单目录名称", example = "物业")
>>>>>>> 00380ef420e8c01df2c5bf944175ace77220c509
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