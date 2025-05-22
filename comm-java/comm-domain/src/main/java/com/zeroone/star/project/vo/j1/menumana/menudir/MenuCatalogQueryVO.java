package com.zeroone.star.project.vo.j1.menumana.menudir;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

@ApiModel(value = "菜单组查询(条件+分页)响应数据(单条) -> 封装进List返回")
@Data
public class MenuCatalogQueryVO {
    /**
     * 编号
     */
    @ApiModelProperty(value = "编号",example = "102022072889620013")
    private String caId;
    /**
     * 组名称
     */
    @ApiModelProperty(value = "组名称",example = "设置")
    private String name;
    /**
     * 图标
     */
    @ApiModelProperty(value = "图标",example = "fa fa-gear")
    private String icon;
    /**
     * 顺序
     */
    @ApiModelProperty(value = "顺序",example = "3")
    private Integer seq;
    /**
     * 商户类型名称
     */
    @ApiModelProperty(value = "商户类型名称",example = "物业")
    private String storeTypeName;
    /**
     * 商户类型编号
     */
    @ApiModelProperty(value = "商户类型编号",example = "800900000001")
    private String storeTypeId;
    /**
     * 页面
     */
    @ApiModelProperty(value = "页面",example = "/#/pages/property/simplifyAcceptance?tab=业务受理")
    private String url;
    /**
     * 是否显示
     */
    @ApiModelProperty(value = "是否显示",example = "Y")
    private String isShow;

    /**
     *权限编号
     */
    @ApiModelProperty(value = "权限编号",example = "502020101335250026")
    private String priv_id;
}
