package com.zeroone.star.datamanager.service;


import com.zeroone.star.datamanager.entity.SStore;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j4.datamanager.CompanyDTO;
import com.zeroone.star.project.query.j4.datamanager.CompanyQuery;
import com.zeroone.star.project.query.j4.datamanager.JoinCommunityQuery;
import com.zeroone.star.project.vo.j4.datamanager.CompanyVO;
import com.zeroone.star.project.vo.j4.datamanager.JoinCommunityVO;

public interface PropertyManagementService {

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
    SStore modifyCompany(CompanyDTO dto, String storeId) throws Exception;


    PageDTO<JoinCommunityVO> queryJoinCommunityList(Long pageNum, Long pageSize, JoinCommunityQuery query);
}
