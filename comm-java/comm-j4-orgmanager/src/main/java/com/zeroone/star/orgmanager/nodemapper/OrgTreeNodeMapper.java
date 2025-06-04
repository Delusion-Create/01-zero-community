package com.zeroone.star.orgmanager.nodemapper;

import com.zeroone.star.orgmanager.entity.UOrg;
import com.zeroone.star.project.utils.tree.TreeNode;
import com.zeroone.star.project.utils.tree.TreeNodeMapper;
import com.zeroone.star.project.vo.j4.orgmanager.ClassOrganizationVO;

/**
 * @Author: dashuai
 * @Description: 用于将uorg实体类转为树形结构
 */
public class OrgTreeNodeMapper implements TreeNodeMapper<UOrg> {
    @Override
    public TreeNode objectMapper(UOrg object) {
        ClassOrganizationVO vo = new ClassOrganizationVO();
        vo.setTnId(object.getOrgId());
        vo.setOrgName(object.getOrgName());
        vo.setOrgLevel(object.getOrgLevel());
        String parentOrgId = object.getParentOrgId();
        if ("1".equals(object.getOrgLevel())) {
            vo.setTnPid(null);
        } else {
            vo.setTnPid(parentOrgId);
        }
        return vo;
    }
}

