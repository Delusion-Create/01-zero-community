package com.zeroone.star.datamanager.service;


import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j4.datamanager.CompanyDTO;
import com.zeroone.star.project.query.j4.datamanager.CompanyQuery;
import com.zeroone.star.project.vo.j4.datamanager.CompanyVO;

import java.util.List;

public interface PropertyManagementService {
    /**
     * 条件查询物业公司
     * @param query
     * @return
     */
    List<CompanyVO> queryCompanyList(CompanyQuery query);

    /**
     * 分页查询物业公司
     * @param query
     * @return
     */
    PageDTO<CompanyVO> queryPageCompany(CompanyQuery query);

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
}
