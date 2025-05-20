package com.zeroone.star.project.j4.orgmanager;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j4.orgmanager.AssociatedStaffDTO;
import com.zeroone.star.project.dto.j4.orgmanager.OrgStaffDTO;
import com.zeroone.star.project.query.j4.orgmanager.orgmessage.AssociatedStaffQuery;
import com.zeroone.star.project.query.j4.orgmanager.orgmessage.OrgStaffQuery;
import com.zeroone.star.project.vo.JsonVO;
import springfox.documentation.spring.web.json.Json;

import java.util.List;

/**
 * @Author: dashuai
 * @Description:
 * 组织信息相关接口
 * 1.删除组织
 * 2.获取组织员工列表（分页+条件）
 * 3.关联员工
 * 负责人：
 * Altolia
 */
public interface OrgStaffApis {

    /**
     * 根据组织id删除组织
     * @param orgId
     * @return 返回String “删除成功” "删除失败" 等字段
     */
    JsonVO<String> removeOrganization(String orgId);

    /**
     * 分页查询组织员工信息
     * @param orgStaffQuery
     * @return 组织员工列表
     */
    JsonVO<PageDTO<OrgStaffDTO>> queryOrgStaff(OrgStaffQuery orgStaffQuery);

    /**
     * 点击关联员工时，根据组织id获取相应组织下可添加的员工信息
     * 同时也有通过名称查询，所以这里封装query对象
     * @param associatedStaffQuery
     * @return 组织员工列表 字段与上面不同
     */
        JsonVO<PageDTO<AssociatedStaffDTO>>  queryAllStaffs(AssociatedStaffQuery associatedStaffQuery);

    /**
     * 点击关联员工后,选择员工列表
     * @param   userId
     * @return
     */
    JsonVO<String> addStaffs(List<String> userId);

}
