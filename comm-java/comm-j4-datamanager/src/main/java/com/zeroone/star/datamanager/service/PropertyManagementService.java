package com.zeroone.star.datamanager.service;


import com.baomidou.mybatisplus.extension.service.IService;
import com.zeroone.star.datamanager.entity.MMenuGroupCommunity;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j4.datamanager.CommunityMenuGroupDTO;
import com.zeroone.star.project.dto.j4.datamanager.CompanyDTO;
import com.zeroone.star.project.dto.j4.datamanager.QuitJoinCommunityDTO;
import com.zeroone.star.project.query.j4.datamanager.CommunityMenuGroupQuery;
import com.zeroone.star.project.query.j4.datamanager.CompanyQuery;
import com.zeroone.star.project.query.j4.datamanager.JoinCommunityQuery;
import com.zeroone.star.project.query.j4.datamanager.NoJoinCommunityQuery;
import com.zeroone.star.project.vo.j4.datamanager.CommunityMenuGroupVO;
import com.zeroone.star.project.vo.j4.datamanager.CompanyVO;
import com.zeroone.star.project.vo.j4.datamanager.JoinCommunityVO;

import java.util.List;

public interface PropertyManagementService extends IService<MMenuGroupCommunity> {
    /**
     * 获取物业公司（条件+分页接口）
     * @param query
     * @return
     */
    PageDTO<CompanyVO> getCompanyList(CompanyQuery query);

    /**
     * 分页查询物业公司
     * @param dto
     * @return
     */
    void addCompany(CompanyDTO dto);


    /**
     * 修改物业公司
     * @param dto
     * @return
     */
    void modifyCompany(CompanyDTO dto) throws Exception;
    /**
     * 分页查询加入小区列表
     * @param query
     * @return
     */
    PageDTO<JoinCommunityVO> queryJoinCommunityList(Long pageNum, Long pageSize, JoinCommunityQuery query);

    /**
     * 查询加入未小区列表
     * @param query
     * @return
     */
    List<String> queryNoJoinCommunityList(NoJoinCommunityQuery query);

    /**
     * 添加小区
     * @param dto
     */
    void becomeJoinCommunity(CommunityMenuGroupDTO dto);

    /**
     * 退出小区
     * @param dto
     */

    void quitJoinCommunity(QuitJoinCommunityDTO dto);

    /**
     * 获取小区功能
     * @param query
     * @return
     */
    CommunityMenuGroupVO getCommunityMenuGroup(CommunityMenuGroupQuery query);

    /**
     * 修改小区功能
     * @param dto
     */
    void updateCommunityMenuGroup(CommunityMenuGroupDTO dto);
}
