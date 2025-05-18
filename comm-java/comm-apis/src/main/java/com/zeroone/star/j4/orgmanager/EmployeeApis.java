package com.zeroone.star.j4.orgmanager;

import com.zeroone.star.project.dto.j4.orgmanager.EmpOrgAuthorityDTO;
import com.zeroone.star.project.dto.j4.orgmanager.EmployeeBaseInfoDTO;
import com.zeroone.star.project.vo.JsonVO;

/**
 * @Author: dashuai
 * @Description:
 * 包含添加员工、修改员工、重置密码、删除员工、获取员工基础信息、获取员工组织权限信息、
 * 获取员工排班信息、获取员工考核信息、获取员工列表
 *
 * 负责人：
 * 阿莫西林•胶囊、Heavydrink、龙
 */
public interface EmployeeApis {
    // heavydrink
    /**
     * 删除员工接口
     * @param userId 员工的user_id字段
     * @return 执行结果 true or false
     */
    JsonVO<String> deleteEmployee(int userId);

    /**
     * 获取员工基础信息
     * @param userId 员工的user_id字段
     * @return 响应基础信息
     */
    JsonVO<EmployeeBaseInfoDTO> getEmployeeBaseInfo(int userId);

    /**
     * 获取员工组织权限信息
     * @param userId
     * @return 员工组织权限信息
     */
    JsonVO<EmpOrgAuthorityDTO> getEmpOrgAuthority(int userId);
    // heavydrink
}
