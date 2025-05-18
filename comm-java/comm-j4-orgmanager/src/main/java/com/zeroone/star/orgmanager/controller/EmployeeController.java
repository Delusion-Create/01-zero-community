package com.zeroone.star.orgmanager.controller;

import com.zeroone.star.project.dto.j4.orgmanager.EmpOrgAuthorityDTO;
import com.zeroone.star.project.dto.j4.orgmanager.EmployeeBaseInfoDTO;
import com.zeroone.star.project.j4.orgmanager.EmployeeApis;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

/**
 * @Author: dashuai
 * @Description: 员工信息controller
 */
@RestController
@RequestMapping("/orgmanager/employee")
@Api(tags = "员工信息接口")
public class EmployeeController implements EmployeeApis {
    @Override
    public JsonVO<String> deleteEmployee(int userId) {
        return null;
    }

    @Override
    public JsonVO<EmployeeBaseInfoDTO> getEmployeeBaseInfo(int userId) {
        return null;
    }

    @Override
    public JsonVO<EmpOrgAuthorityDTO> getEmpOrgAuthority(int userId) {
        return null;
    }
}
