package com.zeroone.star.project.query.menumana;

import com.zeroone.star.project.query.PageQuery;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import javax.validation.constraints.Pattern;
import javax.validation.constraints.Size;

@ApiModel(value = "菜单组查询请求参数(条件+分页)对象")
@Data
public class MenuCatalogQuery extends PageQuery {
    /**
     * 组名称(模糊匹配)
     */
    @ApiModelProperty(value = "组名称",example = "设置")
    private String name;
    /**
     * 商户类型名称(模糊匹配)
     */
    @ApiModelProperty(value = "商户类型名称",example = "物业")
    private String storeTypeName;
    /**
     * 商户类型编号
     */
    @ApiModelProperty(value = "商户类型编号",example = "800900000001",hidden = true)
    private String storeTypeId;
    /**
     * 是否显示
     */
    @ApiModelProperty(value = "是否显示",example = "Y")
    private String isShow;
}
