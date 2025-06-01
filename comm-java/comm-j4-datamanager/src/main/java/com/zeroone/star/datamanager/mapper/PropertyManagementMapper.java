package com.zeroone.star.datamanager.mapper;

import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import com.zeroone.star.datamanager.entity.MMenuGroupCommunity;
import com.zeroone.star.datamanager.entity.SStore;
import com.zeroone.star.project.dto.j4.datamanager.CompanyDTO;
import com.zeroone.star.project.query.j4.datamanager.CompanyQuery;
import com.zeroone.star.project.query.j4.datamanager.JoinCommunityQuery;
import com.zeroone.star.project.query.j4.datamanager.NoJoinCommunityQuery;
import com.zeroone.star.project.vo.j4.datamanager.CommunityMenuGroup;
import com.zeroone.star.project.vo.j4.datamanager.CompanyVO;
import com.zeroone.star.project.vo.j4.datamanager.JoinCommunityVO;
import org.apache.ibatis.annotations.*;

import java.util.List;

@Mapper
public interface PropertyManagementMapper extends BaseMapper<MMenuGroupCommunity> {

    List<CompanyVO> queryCompanyList(@Param("query") CompanyQuery query);

    List<CompanyVO> selectPage(
            @Param("query") CompanyQuery query,
            @Param("offset") Long offset,
            @Param("pageSize") Long pageSize
    );

    Long selectCount(@Param("query") CompanyQuery query);

    void insert(@Param("dto") SStore sStore);

    int updateByStoreId(@Param("dto") CompanyDTO dto);

    List<JoinCommunityVO> queryJoinCommunityList(
            @Param("pageIndex") Long pageIndex,
            @Param("pageSize") Long pageSize,
            @Param("query")  JoinCommunityQuery query);

    @Select("select name from hc_community.s_community left join hc_community.s_community_member on " +
            "s_community_member.community_id = s_community.community_id " +
            "where s_community_member.community_member_id = #{query.communityMemberId}" +
            " and s_community.status_cd = '1'")
    List<String> queryNoJoinCommunityList(@Param("query") NoJoinCommunityQuery query);

    @Update("update hc_community.s_community set status_cd = '0' " +
            "where community_id = #{communityId}")
    void updateJoinCommunity(String communityId);



    @Update("update hc_community.s_community set status_cd = '1' " +
            "where community_id = #{communityId}")
    void updateQuitJoinCommunity(String communityId);

    List<CommunityMenuGroup> selectCommunityMenuGroup(@Param("communityId") String communityId);


    void insertMenuGroupCommunity( List<MMenuGroupCommunity> mMenuGroupCommunityList);
    void deleteByStoreId(@Param("storeId") String storeId);

    void limitCompanyLogin(@Param("storeId") String storeI, String operate);

    void resetCompanyPassword(@Param("storeId") String storeId, String password);
}
