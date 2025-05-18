package com.zeroone.star.project.dto.j4.orgmanager;

import io.swagger.annotations.ApiModel;
import io.swagger.annotations.ApiModelProperty;
import lombok.AllArgsConstructor;
import lombok.Data;
import lombok.NoArgsConstructor;

import java.util.List;

/**
 * <p>
 * 描述：员工组织权限类
 * </p>
 * @author heavydrink
 * @version 1.0.0
 */
@ApiModel("员工组织权限类")
@Data
@AllArgsConstructor
@NoArgsConstructor
public class EmpOrgAuthorityDTO {
    /**
     * 组织
     */
    @ApiModelProperty(value = "组织", example = "运维团队")
    String org;
    /**
     * 岗位
     */
    @ApiModelProperty(value = "工作", example = "总公司总经理")
    String job;
    /**
     * 关联角色
     */
    @ApiModelProperty(value = "关联角色", example = "管理员角色")
    String associatedRoles;
    /**
     * 关联小区
     */
    @ApiModelProperty(value = "关联小区", example = "[\"物联网同步小区\", \"三国小区\", \"中航AFC\"]")
    List<String> associatedCommunities;
    /**
     * 权限
     */
    @ApiModelProperty(value = "权限", example = "[\"员工信息\", \"角色权限\", \"组织信息\"]")
    List<String> authorities;
}
