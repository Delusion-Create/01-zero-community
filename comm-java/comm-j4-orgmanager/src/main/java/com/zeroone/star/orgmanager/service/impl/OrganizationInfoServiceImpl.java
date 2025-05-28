package com.zeroone.star.orgmanager.service.impl;

import com.zeroone.star.orgmanager.mapper.OrganizationInfoMapper;
import com.zeroone.star.orgmanager.service.OrganizationInfoService;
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
    OrganizationInfoMapper organizationInfoMapper;

    public List<ClassOrganizationVO> getOrganizationTree(String orgId) {
        // 根据orgId查询组织树信息
        List<ClassOrganizationVO> organizationList = organizationInfoMapper.selectOrganizationTreeByOrgId(orgId);
        if (organizationList == null || organizationList.isEmpty()) {
            return new ArrayList<>();
        }

        // 构建组织树
        List<ClassOrganizationVO> organizationTree = buildOrganizationTree(organizationList);
        return organizationTree;
    }

    /**
     * 构建组织树
     * @param organizationList 组织信息列表
     * @return 组织树
     */
    private List<ClassOrganizationVO> buildOrganizationTree(List<ClassOrganizationVO> organizationList) {
        List<ClassOrganizationVO> rootNodes = new ArrayList<>();

        // 使用Map存储所有节点，方便根据pid查找子节点
        Map<Integer, ClassOrganizationVO> nodeMap = new HashMap<>();
        for (ClassOrganizationVO node : organizationList) {
            nodeMap.put(node.getId(), node);
        }

        for (ClassOrganizationVO node : organizationList) {
            Integer pid = node.getPid();
            if (pid == null || pid == 0) { // 如果是根节点
                rootNodes.add(node);
            } else {
                ClassOrganizationVO parentNode = nodeMap.get(pid);
                if (parentNode != null) {
                    parentNode.addChild(node); // 使用addChild方法添加子节点
                }
            }
        }

        return rootNodes;
    }
}
