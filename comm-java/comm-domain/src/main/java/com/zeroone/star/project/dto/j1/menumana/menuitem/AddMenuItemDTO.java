package com.zeroone.star.project.dto.j1.menumana.menuitem;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;
import lombok.Getter;
import lombok.Setter;
import lombok.ToString;
import org.hibernate.validator.constraints.Range;

import javax.validation.constraints.NotBlank;
import javax.validation.constraints.NotNull;
import javax.validation.constraints.Pattern;
import javax.validation.constraints.Size;
import java.io.Serializable;

@ToString
@Getter
@Setter
@ApiModel("添加菜单项数据传输对象")
public class AddMenuItemDTO implements Serializable {
    /* 菜单项名称*/
    @NotBlank(message = "菜单项名称不能为空")
    @Size(max=10, message = "菜单项名称长度不能超过10")
    @ApiModelProperty(value = "菜单项名称", example = "员工信息",required = true)
    private String name;

    /*组id*/
    @Pattern(regexp = "^[0-9]+$",message = "组ID必须是非负整数")
    @NotBlank(message = "组ID不能为空")
    @Size(max=30, message = "组ID长度不能超过30")
    @ApiModelProperty(value = "组ID", example = "800201904001",required = true)
    private String gid;

    /*访问路径*/
    @NotBlank(message = "访问路径不能为空")
    @ApiModelProperty(value = "访问路径", example = "/#/pages/frame/staff",required = true)
    private String url;

    /*权限id*/
    @Pattern(regexp = "^[0-9]+$",message = "权限ID必须是非负整数")
    @NotBlank(message = "权限ID不能为空")
    @Size(max=30, message = "权限ID长度不能超过30")
    @ApiModelProperty(value = "权限ID", example = "500201904001",required = true)
    private String pid;

    /*描述*/
    @NotBlank(message = "描述不能为空")
    @ApiModelProperty(value = "描述", example = "员工信息",required = true)
    private String description;

    /*排序id*/
    @Range(min=1, message = "排序ID最小值为1")
    @NotNull
    @ApiModelProperty(value = "排序ID", example = "1",required = true)
    private Integer seq;

    /*是否展示*/
    @Pattern(regexp = "Y|N", message = "是否展示只能为Y或N")
    @ApiModelProperty(value = "是否展示", example = "Y",required = true)
    private String isShow;
}
