package com.zeroone.star.project.query.j2.orgmanager.functionAuth;

import io.swagger.annotations.ApiModelProperty;

public class GetRolePermissionQuery {
    @ApiModelProperty(value = "指定角色Id", example = "6002",required = true)
    private String pgId;
    @ApiModelProperty(value = "权限ID", example = "111",required = true)
    private String p_id;
    @ApiModelProperty(value = "权限标志 0表示权限组 1表示权限", example = "111",required = true)
    private String privilege_flag;
    @ApiModelProperty(value = "启用状态 0表示在用", example = "111",required = true)
    private String status_cd;
    @ApiModelProperty(value = "菜单id--关联菜单ID（指向 m_menu_org 的 m_id）", example = "111",required = true)
    private String menu_id;
    @ApiModelProperty(value = "商户类型id", example = "111",required = true)
    private String storeId;

}
