package com.zeroone.star.orgmanager.service.Impl;

import com.zeroone.star.orgmanager.entity.UOrg;
import com.zeroone.star.orgmanager.mapper.OrganizationMapper;
import com.zeroone.star.orgmanager.service.OrganizationService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j4.orgmanager.OrganizationDTO;
import com.zeroone.star.project.query.j4.orgmanager.orgmessage.OrgStaffQuery;
import lombok.extern.slf4j.Slf4j;
import org.springframework.stereotype.Service;

import javax.annotation.Resource;

/**
 * @program: common-java
 * @description: 组织管理模块包括删除组织,获取组织员工列表,关联员工
 * @author: Altolia
 **/
@Service
@Slf4j
public class OrganizationServiceImpl implements OrganizationService {
    @Resource
    OrganizationMapper organizationMapper;

    /**
     * 删除组织
     * @param orgId
     * @return
     */
    @Override
    public Boolean removeOrganization(String orgId) {
        //todo 后续实现悲观锁操作
        UOrg uOrg = organizationMapper.selectById(orgId);

        if(uOrg == null || "1".equals(uOrg.getStatusCd())) {
            //todo 还没有实现给controller层返回不同信息逻辑
            return false;
        }

        if(organizationMapper.countChildren(orgId)>0) {
            //todo 还没有实现给controller层返回不同信息逻辑
            return false;
        }

        UOrg uOrg1 = new UOrg();
        uOrg1.setOrgId(orgId);
        organizationMapper.updateById(uOrg1);

        log.info("删除操作成功");
        return true;
    }

    @Override
    public PageDTO<OrganizationDTO> listOrganizationStaff(OrgStaffQuery orgStaffQuery) {
        String orgId = orgStaffQuery.getOrgId();
        String name = orgStaffQuery.getName();

        return null;
    }


}
