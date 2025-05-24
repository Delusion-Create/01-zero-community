package com.zeroone.star.orgmanager.service;

import com.zeroone.star.project.query.j2.orgmanager.functionAuth.GetMenuTreeQuery;
import com.zeroone.star.project.query.j2.orgmanager.functionAuth.GetRolePermissionQuery;
import com.zeroone.star.project.query.j2.orgmanager.functionAuth.UpdateRolePeissionQuery;
import com.zeroone.star.project.vo.j2.orgmanager.functionAuth.GetMenuTreeVO;
import com.zeroone.star.project.vo.j2.orgmanager.functionAuth.GetRolePermissionVO;

import java.util.List;

public interface MenuService {
    List<GetMenuTreeVO> getMenuTree(String storeId);
    List<GetRolePermissionVO> getRolePermission(GetRolePermissionQuery getRolePermissionQuery);
    String updateRolePermission(UpdateRolePeissionQuery updateRolePeissionQuery);
}
