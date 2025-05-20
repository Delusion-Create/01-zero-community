package com.zeroone.star.project.vo.j2.orgmanager.functionAuth;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

@ApiModel("获取指定角色分配的权限")
@Data
@NoArgsConstructor
@AllArgsConstructor
public class GetRolePermissionVO {
    @ApiModelProperty(value = "权限ID，对应某个权限内容", example = "6002022022407141135")
    private String pId;

    @ApiModelProperty(value = "权限标志", example = "1")
    private String privilegeFlag;

    @ApiModelProperty(value = "状态代码", example = "0")
    private String statusCd;

    @ApiModelProperty(value = "用户ID", example = "302022031256720004")
    private String userId;

    @ApiModelProperty(value = "商户ID，用来区分不同的菜单树", example = "402021080402040153")
    private String storeId;
}
