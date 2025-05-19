package com.zeroone.star.project.dto.j1.menumana.menudir;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import java.time.LocalDateTime;

@ApiModel("菜单目录数据对象")
@Data
public class MenuCatalogDTO {
    @ApiModelProperty(value = "菜单目录ID", example = "800201904004")
    private String id;
    
    @ApiModelProperty(value = "菜单目录名称", example = "物业管理系统", required = true)
    private String name;
    
    @ApiModelProperty(value = "图标", example = "fa-home")
    private String icon;
    
    @ApiModelProperty(value = "显示顺序", example = "1")
    private Integer seq;
    
    @ApiModelProperty(value = "商户类型", example = "物业")
    private String storeType;
    
    @ApiModelProperty(value = "创建时间")
    private LocalDateTime createTime;
}