package com.zeroone.star.datamanager.service;


import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j4.datamanager.CompanyDTO;
import com.zeroone.star.project.query.j4.datamanager.CompanyQuery;
import com.zeroone.star.project.query.j4.datamanager.JoinCommunityQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j4.datamanager.CompanyVO;
import com.zeroone.star.project.vo.j4.datamanager.JoinCommunityVO;

import java.util.List;

public interface PropertyManagementService {
    /**
     * 获取物业公司（条件+分页接口）
     *
     * @param query
     * @return
     */
    PageDTO<CompanyVO> getCompanyList(CompanyQuery query);

    /**
     * 分页查询物业公司
     *
     * @param dto
     * @return
     */
    void addCompany(CompanyDTO dto);


    /**
     * 修改物业公司
     *
     * @param dto
     * @return
     */
    void modifyCompany(CompanyDTO dto) throws Exception;

    /**
     * 分页查询加入小区列表
     *
     * @param query
     * @return
     */
    PageDTO<JoinCommunityVO> queryJoinCommunityList(Long pageNum, Long pageSize, JoinCommunityQuery query);

    /**
     * 删除物业公司
     *
     * @param storeId
     * @return
     */
    void deleteCompany(String storeId);

    /**
     * 限制物业登录
     *
     * @param storeId
     * @return
     */
    void limitCompanyLogin(String storeId);

    /**
     * 重置物业公司密码
     *
     * @param storeId
     * @return
     */
    void resetCompanyPassword(String storeId, String newPassword);
}
