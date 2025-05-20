package com.zeroone.star.project.dto.j1.menumana.menudir;

import com.fasterxml.jackson.annotation.JsonFormat;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import java.io.Serializable;
import java.time.LocalDateTime;

@ApiModel("菜单目录数据对象")
@Data
public class MenuCatalogDTO implements Serializable {

    private static final long serialVersionUID = 1L;

    /**
     * 菜单目录ID
     */
    @ApiModelProperty(value = "菜单目录ID", example = "800201904004")
    private String id;

    /**
     * 菜单目录名称
     */
    @ApiModelProperty(value = "菜单目录名称", example = "物业管理系统", required = true)
    private String name;

    /**
     * 图标
     */
    @ApiModelProperty(value = "图标", example = "fa-home")
    private String icon;

    /**
     * 显示顺序
     */
    @ApiModelProperty(value = "显示顺序", example = "1")
    private Integer seq;

    /**
     * 商户类型
     */
    @ApiModelProperty(value = "商户类型", example = "物业")
    private String storeType;

    /**
     * 创建时间
     */
    @ApiModelProperty(value = "创建时间")
    @JsonFormat(pattern = "yyyy-MM-dd HH:mm:ss", timezone = "GMT+8")
    private LocalDateTime createTime;
}