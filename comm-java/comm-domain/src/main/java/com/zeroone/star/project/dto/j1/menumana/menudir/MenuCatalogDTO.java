package com.zeroone.star.project.dto.j1.menumana.menudir;

import com.fasterxml.jackson.annotation.JsonFormat;
import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

import java.io.Serializable;
import java.time.LocalDateTime;

@Data
<<<<<<< HEAD
@AllArgsConstructor
@NoArgsConstructor
@ApiModel("菜单目录数据对象")
=======
>>>>>>> 00380ef420e8c01df2c5bf944175ace77220c509
public class MenuCatalogDTO implements Serializable {

    private static final long serialVersionUID = 1L;

    /**
<<<<<<< HEAD
     * 菜单目录编号
     */
    @ApiModelProperty(value = "菜单目录编号", example = "102022022645630009", required = true)
    private String caId;

    /**
     * 组名称
     */
    @ApiModelProperty(value = "组名称", example = "设置", required = true)
=======
     * 菜单目录ID
     */
    @ApiModelProperty(value = "菜单目录ID", example = "800201904004")
    private String id;

    /**
     * 菜单目录名称
     */
    @ApiModelProperty(value = "菜单目录名称", example = "物业管理系统", required = true)
>>>>>>> 00380ef420e8c01df2c5bf944175ace77220c509
    private String name;

    /**
     * 图标
     */
<<<<<<< HEAD
    @ApiModelProperty(value = "图标", example = "fa-home", required = true)
    private String icon;

    /**
     * 顺序
     */
    @ApiModelProperty(value = "顺序", example = "1", required = true)
=======
    @ApiModelProperty(value = "图标", example = "fa-home")
    private String icon;

    /**
     * 显示顺序
     */
    @ApiModelProperty(value = "显示顺序", example = "1")
>>>>>>> 00380ef420e8c01df2c5bf944175ace77220c509
    private Integer seq;

    /**
     * 商户类型
     */
<<<<<<< HEAD
    @ApiModelProperty(value = "商户类型", example = "运营团队", required = true)
    private String storeType;

    /**
     * 页面
     */
    @ApiModelProperty(value = "页面",example = "/",required = true)
    private String url;

    /**
     * 是否显示
     */
    @ApiModelProperty(value = "是否显示",example = "Y",required = true)
    private String isShow;

    /**
     *权限编号
     */
    @ApiModelProperty(value = "权限编号",example = "502024012543970005",required = true)
    private String privId;
=======
    @ApiModelProperty(value = "商户类型", example = "物业")
    private String storeType;

    /**
     * 创建时间
     */
    @ApiModelProperty(value = "创建时间")
    @JsonFormat(pattern = "yyyy-MM-dd HH:mm:ss", timezone = "GMT+8")
    private LocalDateTime createTime;
>>>>>>> 00380ef420e8c01df2c5bf944175ace77220c509
}