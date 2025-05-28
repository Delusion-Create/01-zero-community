package com.zeroone.star.datamanager.mapper;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j4.datamanager.CommunityAttrDTO;
import com.zeroone.star.project.dto.j4.datamanager.CompanyDTO;
import com.zeroone.star.project.query.j4.datamanager.CompanyQuery;
import com.zeroone.star.project.query.j4.datamanager.JoinCommunityQuery;
import com.zeroone.star.project.query.j4.datamanager.NoJoinCommunityQuery;
import com.zeroone.star.project.vo.j4.datamanager.CompanyVO;
import com.zeroone.star.project.vo.j4.datamanager.JoinCommunityVO;
import org.apache.ibatis.annotations.*;

import java.util.List;

@Mapper
public interface PropertyManagementMapper {

    List<CompanyVO> queryCompanyList(@Param("query") CompanyQuery query);

    List<CompanyVO> selectPage(
            @Param("query") CompanyQuery query,
            @Param("offset") Long offset,
            @Param("pageSize") Long pageSize
    );

    Long selectCount(@Param("query") CompanyQuery query);

    void insert(@Param("dto") CompanyDTO dto);

    int updateByStoreId(@Param("dto") CompanyDTO dto);

    List<JoinCommunityVO> queryJoinCommunityList(
            @Param("pageIndex") Long pageIndex,
            @Param("pageSize") Long pageSize,
            @Param("query")  JoinCommunityQuery query);

    @Select("select name from s_community left join s_community_member on " +
            "s_community_member.community_id = s_community.community_id " +
            "where s_community_member.community_member_id = #{query.communityMemberId}" +
            " and s_community.status_cd = '1'")
    List<String> queryNoJoinCommunityList(@Param("query") NoJoinCommunityQuery query);

    @Update("update s_community set status_cd = '0' " +
            "where community_id = #{communityId}")
    void updateJoinCommunity(String communityId);

    @Update("update s_community_attr set attr_id = #{dto.communityAttrId} " +
            "where community_id = #{communityId}")
    void updateCommunityAttr(CommunityAttrDTO dto);


}
