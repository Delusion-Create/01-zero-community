package com.zeroone.star.project.j2.orgmanager.role_priviledge.community;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j2.orgmanager.rolePermission.RoleCommunityDTO;
import com.zeroone.star.project.query.j2.orgmanager.rolePermission.GetRoleCommunitiesQuery;
import com.zeroone.star.project.query.j2.orgmanager.rolePermission.PostRoleCommunityQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j2.orgmanager.rolePermission.AssociatedRoleCommunityVO;
import com.zeroone.star.project.vo.j2.orgmanager.rolePermission.UnassociatedRoleCommunityVO;

/**
 * 小区授权接口
 */

public interface CommunityAuthApis {

    /**
     * 添加小区授权
     */
    JsonVO<String> addRoleCommunity(PostRoleCommunityQuery addRoleCommunityQuery);

    /**
     * 删除小区授权
     */
    JsonVO<String> deleteRoleCommunity(RoleCommunityDTO roleCommunityDTO);

    /**
     * 获取已关联小区列表
     */
    JsonVO<PageDTO<AssociatedRoleCommunityVO>> listRoleCommunity(GetRoleCommunitiesQuery getRoleCommunitiesQuery);

    /**
     * 获取可关联小区列表
     */
    JsonVO<PageDTO<UnassociatedRoleCommunityVO>> listOrgNoCommunity(GetRoleCommunitiesQuery getRoleCommunitiesQuery);
}
