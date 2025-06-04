package com.zeroone.star.orgmanager.service.impl;

import com.zeroone.star.orgmanager.entity.UOrg;
import com.zeroone.star.orgmanager.mapper.OrganizationInfoMapper;
import com.zeroone.star.orgmanager.nodemapper.OrgTreeNodeMapper;
import com.zeroone.star.orgmanager.service.OrganizationInfoService;
import com.zeroone.star.project.components.user.UserHolder;
import com.zeroone.star.project.utils.tree.TreeUtils;
import com.zeroone.star.project.vo.j4.orgmanager.ClassOrganizationVO;
import org.springframework.stereotype.Service;

import javax.annotation.Resource;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

@Service
public class OrganizationInfoServiceImpl implements OrganizationInfoService {

    @Resource
    private UserHolder userHolder;
    @Resource
    OrganizationInfoMapper organizationInfoMapper;

    public List<ClassOrganizationVO> getOrganizationTree() throws Exception {
        //  获取当前用户的userid
        String userId = "30518939884421922816";
        //String userId = String.valueOf(userHolder.getCurrentUser().getId());
        // 根据orgId查询组织树信息
        List<UOrg> organizationList = organizationInfoMapper.selectOrganizationTreeByOrgId(userId);
        if (organizationList == null || organizationList.isEmpty()) {
            return new ArrayList<>();
        }
        System.out.println("=======================================================================");
        for (UOrg uOrg : organizationList) {
            System.out.println(uOrg);
        }
        System.out.println("=======================================================================");
        List<ClassOrganizationVO> results = TreeUtils.listToTree(organizationList, new OrgTreeNodeMapper());
        System.out.println("=======================================================================");
        for (ClassOrganizationVO uOrg : results) {
            System.out.println(uOrg);
        }
        System.out.println("=======================================================================");
        return results;
    }
}
