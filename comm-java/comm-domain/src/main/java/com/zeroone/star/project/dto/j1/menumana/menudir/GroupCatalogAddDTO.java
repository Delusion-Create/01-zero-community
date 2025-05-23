package com.zeroone.star.project.dto.j1.menumana.menudir;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

@ApiModel(value = "添加对应菜单组请求参数")
@Data
@AllArgsConstructor
@NoArgsConstructor
public class GroupCatalogAddDTO {
    /**
     * 菜单目录编号
     */
    @ApiModelProperty(value = "菜单目录编号",example = "102022022695140008",required = true)
    private String caId;
    /**
     * 商户类型编号
     */
    @ApiModelProperty(value = "商户类型",example = "800900000000",required = true)
    private String storeType;
    /**
     * 菜单组编号
     */
    @ApiModelProperty(value = "菜单组编号",example = "802021031653410070",required = true)
    private String gpId;
}
