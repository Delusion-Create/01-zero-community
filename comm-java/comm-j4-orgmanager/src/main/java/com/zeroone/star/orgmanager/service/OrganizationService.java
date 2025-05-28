package com.zeroone.star.orgmanager.service;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j4.orgmanager.OrganizationDTO;
import com.zeroone.star.project.query.j4.orgmanager.orgmessage.OrgStaffQuery;

import java.util.List;

public interface OrganizationService {
    /**
     * 删除组织接口
     * @param orgId
     * @return
     */
    Boolean removeOrganization(String orgId);


    /**
     * 获取组织员工列表(分页加条件)
     * @param orgStaffQuery
     * @return
     */
    PageDTO<OrganizationDTO> listOrganizationStaff(OrgStaffQuery orgStaffQuery);
}
