package com.zeroone.star.project.dto.j1.menumana.menudir;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

@ApiModel(value = "添加菜单组请求参数")
@Data
@AllArgsConstructor
@NoArgsConstructor
public class MenuCatalogAddDTO {
    /**
     * 组名称
     */
    @ApiModelProperty(value = "组名称",example = "设置",required = true)
    private String name;
    /**
     * 图标
     */
    @ApiModelProperty(value = "图标",example = "fa fa-gear",required = true)
    private String icon;
    /**
     * 顺序
     */
    @ApiModelProperty(value = "顺序",example = "3",required = true)
    private Integer seq;
    /**
     * 商户类型名称
     */
    @ApiModelProperty(value = "商户类型名称",example = "物业",required = true)
    private String storeTypeName;
    /**
     * 商户类型编号
     */
    @ApiModelProperty(value = "商户类型编号",example = "800900000001",hidden = true)
    private String storeTypeId;
    /**
     * 页面
     */
    @ApiModelProperty(value = "页面",example = "/#/pages/property/simplifyAcceptance?tab=业务受理",required = true)
    private String url;
    /**
     * 是否显示
     */
    @ApiModelProperty(value = "是否显示",example = "Y",required = true)
    private String isShow;

    /**
     *权限编号
     */
    @ApiModelProperty(value = "权限编号",example = "502020101335250026",required = true)
    private String priv_id;
}
