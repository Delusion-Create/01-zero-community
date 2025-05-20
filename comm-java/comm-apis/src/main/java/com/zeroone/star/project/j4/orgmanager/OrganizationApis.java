package com.zeroone.star.project.j4.orgmanager;

import com.sun.tools.javac.util.List;
import com.zeroone.star.project.dto.j4.orgmanager.ClassOrganizationDTO;
import com.zeroone.star.project.vo.j4.orgmanager.ClassOrganizationVO;

/**
 * @Author: dashuai
 * @Description:
 * 组织信息相关接口
 * 包含获取组织名称树、添加、修改、删除组织
 * 获取组织员工列表（条件+分页）、关联员工
 *
 * 负责人：Alisa、Altolia Pandragong
 */

public interface OrganizationApis {
    /**
            * 获取组织名称树
     * 从缓存或数据库中获取组织的树形结构信息
     * @return 包括组织ID、层级和父组织ID的DTO列表，以 JsonVO 包装
     */
    JsonVO<List<ClassOrganizationDTO>> getOrganizationTree();

    /**
            * 添加组织
     * 将给定的组织DTO信息保存到数据库，并返回保存后的组织VO信息，以 JsonVO 包装
     * @param organizationDTO 包含组织ID、层级和父组织ID等信息的DTO对象
     * @return 保存后组织的VO对象，包含组织ID、层级和父组织ID，以 JsonVO 包装；如果保存失败等情况可根据实际需求调整返回值逻辑
     */
    JsonVO<ClassOrganizationVO> addOrganization(ClassOrganizationDTO organizationDTO);

    /**
            * 修改组织
     * 根据给定的组织ID，更新数据库中对应的组织信息，并返回更新后的组织VO信息，以 JsonVO 包装
     * @param orgId 要修改的组织的ID
     * @param organizationDTO 包含更新后组织信息的DTO对象
     * @return 更新后组织的VO对象，包含组织ID、层级和父组织ID；如果组织ID不存在则返回null
     */
    JsonVO<ClassOrganizationVO> updateOrganization(int orgId, ClassOrganizationDTO organizationDTO);
}