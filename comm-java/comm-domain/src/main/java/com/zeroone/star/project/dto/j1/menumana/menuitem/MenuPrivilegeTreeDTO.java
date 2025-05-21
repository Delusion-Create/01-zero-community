package com.zeroone.star.project.dto.j1.menumana.menuitem;

import com.zeroone.star.project.dto.PageDTO;
import io.swagger.annotations.ApiModelProperty;
import lombok.Data;

import java.io.Serializable;
import java.util.List;

@Data
public class MenuPrivilegeTreeDTO extends PageDTO implements Serializable {
    /**
     * 菜单组id
     */
    @ApiModelProperty(value = "菜单组id",example = "800201904004")
    private String MenuGroupId;
    /**
     * 菜单组名称
     */
    @ApiModelProperty(value = "菜单组名称",example = "小区")
    private String MenuGroupName;

    /**
     * 菜单id
     */
    @ApiModelProperty(value = "菜单id",example = "702019091772280004")
    private String MenuId;
    /**
     * 菜单名称
     */
    @ApiModelProperty(value = "菜单名称",example = "审核小区")
    private String MenuName;
    /**
     * 权限id
     */
    @ApiModelProperty(value = "权限id",example = "502019091773700003")
    private String PrivilegeId;
    /**
     * 权限名称
     */
    @ApiModelProperty(value = "权限名称",example = "审核小区（权限）")
    private String PrivilegeName;
    /**
     * 菜单顺序
     */
    @ApiModelProperty(value = "菜单顺序",example = "1")
    private int seq;

    /**
     * 子菜单
     */
    @ApiModelProperty(value = "子菜单")
    private List<MenuPrivilegeTreeDTO> children;

    public String getMenuGroupId() {
        return MenuGroupId;
    }

    public void setMenuGroupId(String menuGroupId) {
        MenuGroupId = menuGroupId;
    }

    public String getMenuGroupName() {
        return MenuGroupName;
    }

    public void setMenuGroupName(String menuGroupName) {
        MenuGroupName = menuGroupName;
    }

    public String getMenuId() {
        return MenuId;
    }

    public void setMenuId(String menuId) {
        MenuId = menuId;
    }

    public String getMenuName() {
        return MenuName;
    }

    public void setMenuName(String menuName) {
        MenuName = menuName;
    }

    public String getPrivilegeId() {
        return PrivilegeId;
    }

    public void setPrivilegeId(String privilegeId) {
        PrivilegeId = privilegeId;
    }

    public String getPrivilegeName() {
        return PrivilegeName;
    }

    public void setPrivilegeName(String privilegeName) {
        PrivilegeName = privilegeName;
    }

    public int getSeq() {
        return seq;
    }

    public void setSeq(int seq) {
        this.seq = seq;
    }

    public List<MenuPrivilegeTreeDTO> getChildren() {
        return children;
    }

    public void setChildren(List<MenuPrivilegeTreeDTO> children) {
        this.children = children;
    }


}
