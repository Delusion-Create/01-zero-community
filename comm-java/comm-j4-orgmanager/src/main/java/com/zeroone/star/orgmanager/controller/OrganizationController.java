package com.zeroone.star.orgmanager.controller;

//import com.sun.tools.javac.util.List;
import com.zeroone.star.project.dto.j4.orgmanager.ClassOrganizationDTO;
import com.zeroone.star.project.j4.orgmanager.OrganizationApis;
import com.zeroone.star.project.vo.j4.orgmanager.ClassOrganizationVO;
import io.swagger.annotations.Api;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

import java.util.List;

/**
 * @Author: dashuai
 * @Description: 组织信息接口
 */
@RestController
@RequestMapping("/orgmanager/organization")
@Api(tags = "组织信息接口")
public class OrganizationController implements OrganizationApis {
    @Override
    public List<ClassOrganizationDTO> getOrganizationTree() {
        return null;
    }

    @Override
    public ClassOrganizationVO addOrganization(ClassOrganizationDTO organizationDTO) {
        return null;
    }

    @Override
    public ClassOrganizationVO updateOrganization(int orgId, ClassOrganizationDTO organizationDTO) {
        return null;
    }
}
