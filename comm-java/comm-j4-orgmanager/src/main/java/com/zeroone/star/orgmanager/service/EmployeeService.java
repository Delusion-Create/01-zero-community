package com.zeroone.star.orgmanager.service;


import com.baomidou.mybatisplus.extension.service.IService;
import com.zeroone.star.orgmanager.entity.UUser;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.query.j4.orgmanager.employee.EmployeeQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j4.orgmanager.EmployeeListVO;

import java.util.List;

public interface EmployeeService extends IService<UUser> {

    JsonVO<PageDTO<EmployeeListVO>> emplist(EmployeeQuery employeeQuery);
}
