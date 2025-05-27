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
    @Select("SELECT id, org_name, org_level, icon, href, pid FROM t_dict WHERE id = #{orgId} OR pid = #{orgId} ORDER BY org_level")
    @Results({
            @Result(property = "id", column = "id"),
            @Result(property = "orgName", column = "org_name"),
            @Result(property = "orgLevel", column = "org_level"),
            @Result(property = "icon", column = "icon"),
            @Result(property = "href", column = "href"),
            @Result(property = "pid", column = "pid")
    })
    List<ClassOrganizationVO> selectOrganizationTreeByOrgId(String orgId);

}
