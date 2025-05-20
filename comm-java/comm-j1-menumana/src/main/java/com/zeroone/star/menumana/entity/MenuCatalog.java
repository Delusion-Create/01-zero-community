package com.zeroone.star.menumana.entity;

import com.fasterxml.jackson.annotation.JsonFormat;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import java.time.LocalDateTime;

@ApiModel(value = "菜单目录")
@Data
public class MenuCatalog {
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
     * 商户类型编号
     */
    @ApiModelProperty(value = "商户类型",example = "800900000001")
    private String storeType;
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
     * 创建时间
     */
    @ApiModelProperty(value = "创建时间",example = "2022-07-28 21:31:15")
    @JsonFormat(pattern = "yyyy-MM-dd HH:mm:ss")
    private LocalDateTime createTime;
    /**
     * 状态
     */
    @ApiModelProperty(value = "状态",example = "0")
    private Integer statusCd;
    /**
     *权限编号
     */
    @ApiModelProperty(value = "权限编号",example = "502020101335250026")
    private String privId;
}