package com.zeroone.star.orgmanager.service.impl;

import com.zeroone.star.orgmanager.entity.UOrg;
import com.zeroone.star.orgmanager.mapper.OrganizationInfoMapper;
import com.zeroone.star.orgmanager.service.OrganizationInfoService;
import com.zeroone.star.project.components.user.UserHolder;
import com.zeroone.star.project.utils.tree.TreeNode;
import com.zeroone.star.project.utils.tree.TreeNodeMapper;
import com.zeroone.star.project.utils.tree.TreeUtils;
import com.zeroone.star.project.vo.j4.orgmanager.ClassOrganizationVO;
import org.springframework.stereotype.Service;

import javax.annotation.Resource;
import java.util.ArrayList;
import java.util.List;

@Service
public class OrganizationInfoServiceImpl implements OrganizationInfoService {

    @Resource
    private UserHolder userHolder;
    @Resource
    OrganizationInfoMapper organizationInfoMapper;

    class OrgTreeNodeMapper implements TreeNodeMapper<UOrg> {

        @Override
        public TreeNode objectMapper(UOrg object) {
            ClassOrganizationVO vo = new ClassOrganizationVO();
            //设置父类属性，用于构建树
            vo.setTnId(object.getOrgId().toString());
            String orgIdStr = String.valueOf(object.getOrgId());
            String parentIdStr = String.valueOf(object.getParentOrgId());
            if (orgIdStr.equals(parentIdStr)) {
                vo.setTnPid(null);
            } else {
                vo.setTnPid(parentIdStr);
            }
            //设置扩展属性
            vo.setOrgId(object.getOrgId());
            vo.setOrgName(object.getOrgName());
            vo.setOrgLevel(object.getOrgLevel());
            vo.setParentOrgId(object.getParentOrgId());
            return vo;
        }
    }

    public List<ClassOrganizationVO> getOrganizationTree() throws Exception {
        //  获取当前用户的userid
        String userId = "30518939884421922816";
        //String userId = String.valueOf(userHolder.getCurrentUser().getId());
        // 根据orgId查询组织树信息
        List<UOrg> organizationList = organizationInfoMapper.selectOrganizationTreeByOrgId(userId);
        if (organizationList == null || organizationList.isEmpty()) {
            return new ArrayList<>();
        }
        organizationList.forEach(org ->
                System.out.println("原始数据: " + org.getOrgId()
                        + " | 父ID: " + org.getParentOrgId()
                        + " | 层级: " + org.getOrgLevel())
        );

//        System.out.println("=======================================================================");
//        for (UOrg uOrg : organizationList) {
//            System.out.println(uOrg);
//        }
//        System.out.println("=======================================================================");
        List<ClassOrganizationVO> results = TreeUtils.listToTree(organizationList, new OrgTreeNodeMapper());

        System.out.println("=======================================================================");
        for (ClassOrganizationVO uOrg : results) {
            System.out.println(uOrg);
        }
        System.out.println("=======================================================================");
        return results;
    }
}
