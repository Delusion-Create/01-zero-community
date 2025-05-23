package com.zeroone.star.datamanager.service.impl;


import com.zeroone.star.datamanager.entity.SStore;
import com.zeroone.star.datamanager.mapper.PropertyManagementMapper;
import com.zeroone.star.datamanager.service.PropertyManagementService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j4.datamanager.CompanyDTO;
import com.zeroone.star.project.query.j4.datamanager.CompanyQuery;
import com.zeroone.star.project.vo.j4.datamanager.CompanyVO;
import org.springframework.stereotype.Service;

import javax.annotation.Resource;
import java.util.List;

/**
 * @author Henry
 * @version 1.0
 * @program: comm-java
 * @create: 2025/5/23 下午2:40
 */
@Service
public class PropertyManagementServiceImpl implements PropertyManagementService {

    @Resource
    private PropertyManagementMapper propertyManagementMapper;

    /**
     * 条件查询物业公司
     * @param query
     * @return
     */
    @Override
    public List<CompanyVO> queryCompanyList(CompanyQuery query) {
        return propertyManagementMapper.queryCompanyList(query);
    }

    /**
     * 分页查询物业公司
     * @param query
     * @return
     */
    @Override
    public PageDTO<CompanyVO> queryPageCompany(CompanyQuery query) {
        //偏移量
        Long offest = (query.getPageIndex() - 1) * query.getPageSize();

        // 查询当前页数据
        List<CompanyVO> records = propertyManagementMapper.selectPage(query, offest, query.getPageSize());

        // 查询总记录数
        Long total = propertyManagementMapper.selectCount(query);

        PageDTO<CompanyVO> result = new PageDTO<>();
        result.setTotal(total); // 总记录数
        result.setPages((total + query.getPageSize()) - 1 / query.getPageSize());   // 总页数
        result.setPageSize(query.getPageSize());
        result.setPageIndex(query.getPageIndex());
        result.setRows(records);

        return result;


    }

    /**
     * 添加物业公司
     * @param dto
     * @return
     */
    @Override
    public void addCompany(CompanyDTO dto) {
        propertyManagementMapper.insert(dto);
    }

    /**
     * 修改物业公司
     * @param dto
     * @return
     */
    @Override
    public void modifyCompany(CompanyDTO dto) throws Exception {
        // 查询原记录
        SStore store = propertyManagementMapper.selectByName(dto.getStoreName());
        if(store == null) {
            throw new Exception("没有公司信息");
        }
        propertyManagementMapper.update(dto);
    }
}
