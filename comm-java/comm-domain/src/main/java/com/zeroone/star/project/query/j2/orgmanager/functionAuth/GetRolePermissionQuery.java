package com.zeroone.star.project.query.j2.orgmanager.functionAuth;

import io.swagger.annotations.ApiModelProperty;

public class GetRolePermissionQuery {
    @ApiModelProperty(value = "指定角色Id", example = "6002",required = true)
    private String pgId;
    @ApiModelProperty(value = "商户类型id", example = "111",required = false)
    private String storeId;

}
