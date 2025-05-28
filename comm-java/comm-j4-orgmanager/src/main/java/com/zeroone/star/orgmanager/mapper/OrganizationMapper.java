package com.zeroone.star.orgmanager.mapper;

import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import com.zeroone.star.orgmanager.entity.UOrg;
import org.apache.ibatis.annotations.Param;
import org.apache.ibatis.annotations.Select;

public interface OrganizationMapper extends BaseMapper<UOrg> {

    /**
     * 查询当前组织是否有子节点,有子节点无法删除
     * @param orgId
     * @return
     */
    @Select("select count(1) from u_org where parent_org_id = #{ordId} and status_cd = '0'")
    int countChildren(@Param("orgId") String orgId);




}
