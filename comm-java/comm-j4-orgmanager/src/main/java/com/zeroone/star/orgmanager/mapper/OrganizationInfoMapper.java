package com.zeroone.star.orgmanager.mapper;

import com.zeroone.star.project.vo.j4.orgmanager.ClassOrganizationVO;
import org.apache.ibatis.annotations.Mapper;
import org.apache.ibatis.annotations.Result;
import org.apache.ibatis.annotations.Results;
import org.apache.ibatis.annotations.Select;

import java.util.List;
/**
 * @Author: Alisa
 * @Description : 修改组织
 */
@Mapper
public interface OrganizationInfoMapper {

    /**
     * 根据组织ID获取组织树信息
     * @param orgId 组织ID
     * @return 组织信息列表
     */
    @Select("SELECT org_id, org_name, org_level, parent_org_id FROM u_org WHERE parent_org_id = #{orgId}")
     @Results({
            @Result(property = "org_id", column = "org_id"),
            @Result(property = "org_name", column = "org_name"),
            @Result(property = "org_level", column = "org_level"),
            @Result(property = "parent_org_id", column = "parent_org_id")
    })
    List<ClassOrganizationVO> selectOrganizationTreeByOrgId(String orgId);

}
