package com.zeroone.star.orgmanager.controller;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j2.orgmanager.rolePermission.RoleCommunityDTO;
import com.zeroone.star.project.j2.orgmanager.role_priviledge.community.CommunityAuthApis;
import com.zeroone.star.project.query.j2.orgmanager.rolePermission.GetRoleCommunitiesQuery;
import com.zeroone.star.project.query.j2.orgmanager.rolePermission.PostRoleCommunityQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j2.orgmanager.rolePermission.AssociatedRoleCommunityVO;
import com.zeroone.star.project.vo.j2.orgmanager.rolePermission.UnassociatedRoleCommunityVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiModelProperty;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

@RestController
@RequestMapping("/orgmanager/role")
@Api("组织管理-角色权限-小区授权")
public class RolePermissionController implements CommunityAuthApis {

    @ApiOperation(value = "添加小区授权")
    @PostMapping("/addRoleCommunity")
    public JsonVO<String> addRoleCommunity(@RequestBody PostRoleCommunityQuery saveRoleCommunityQuery) {
        return JsonVO.success("添加小区授权成功");
    }

    @ApiOperation(value = "删除小区授权")
    @DeleteMapping("/deleteRoleCommunity")
    public JsonVO<String> deleteRoleCommunity(RoleCommunityDTO roleCommunityDTO) {
        return JsonVO.success("删除小区授权成功");
    }

    @ApiOperation(value = "获取已关联小区列表")
    @GetMapping("/listRoleCommunity")
    public JsonVO<PageDTO<AssociatedRoleCommunityVO>> listRoleCommunity(GetRoleCommunitiesQuery getRoleCommunitiesQuery) {
        return JsonVO.success(new PageDTO<>());
    }

    @ApiOperation(value = "获取可关联小区列表")
    @GetMapping("/listOrgNoCommunity")
    public JsonVO<PageDTO<UnassociatedRoleCommunityVO>> listOrgNoCommunity(GetRoleCommunitiesQuery getRoleCommunitiesQuery) {
        return JsonVO.success(new PageDTO<>());
    }
}
