package com.zeroone.star.orgmanager.controller;

import com.zeroone.star.orgmanager.service.MenuService;
import com.zeroone.star.project.j2.orgmanager.role_priviledge.function.FunctionAuthApis;
import com.zeroone.star.project.query.j2.orgmanager.functionAuth.GetMenuTreeQuery;
import com.zeroone.star.project.query.j2.orgmanager.functionAuth.GetRolePermissionQuery;
import com.zeroone.star.project.query.j2.orgmanager.functionAuth.UpdateRolePeissionQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j2.orgmanager.functionAuth.GetMenuTreeVO;
import com.zeroone.star.project.vo.j2.orgmanager.functionAuth.GetRolePermissionVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.apache.commons.lang3.StringUtils;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.web.bind.annotation.*;

import java.util.Collections;
import java.util.List;

@Api(tags = "功能授权模块")
@RestController
@RequestMapping("/role")
public class FunctionAuthController implements FunctionAuthApis {
    @Autowired
    private MenuService menuService;

    @ApiOperation(value = "获取菜单名称树",notes = "根据商户id来查询菜单树")
    @GetMapping
    public JsonVO<List<GetMenuTreeVO>> getMenuTree(GetMenuTreeQuery getMenuTreeQuery) {
        List<GetMenuTreeVO> result=menuService.getMenuTree(getMenuTreeQuery.getStoreId());
        return JsonVO.success(result);
    }
    @ApiOperation(value = "获取指定角色分配的权限",notes = "根据权限组id来查询指定角色权限状态")
    @GetMapping("/permissions")
    public JsonVO<List<GetRolePermissionVO>> getRolePermission(GetRolePermissionQuery getRolePermissionQuery) {
        if(StringUtils.isBlank(getRolePermissionQuery.getPgId())){
            return JsonVO.fail(Collections.emptyList());
        }
        return JsonVO.success(menuService.getRolePermission(getRolePermissionQuery));
    }

    @ApiOperation(value = "修改角色权限",notes = "根据权限组id来更新指定角色权限状态")
    @PostMapping("/update-permissions")
    public JsonVO<String> updateRolePermission(@RequestBody UpdateRolePeissionQuery updateRolePeissionQuery) {
        //校验输入参数
        if(StringUtils.isBlank(updateRolePeissionQuery.getPgId())){
            return JsonVO.fail("权限组id不能为空");
        }
        if(StringUtils.isBlank(updateRolePeissionQuery.getPId())){
            return JsonVO.fail("权限id不能为空");
        }
        if(StringUtils.isBlank(updateRolePeissionQuery.getPrivilegeFlag())){
            return JsonVO.fail("权限标志不能为空");
        }
        return JsonVO.success(menuService.updateRolePermission(updateRolePeissionQuery));
    }
}
