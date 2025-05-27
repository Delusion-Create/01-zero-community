package com.zeroone.star.datamanager.service.impl;


import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.zeroone.star.datamanager.mapper.PropertyManagementMapper;
import com.zeroone.star.datamanager.service.PropertyManagementService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j4.datamanager.CompanyDTO;
import com.zeroone.star.project.query.j4.datamanager.CompanyQuery;
import com.zeroone.star.project.query.j4.datamanager.JoinCommunityQuery;
import com.zeroone.star.project.vo.j4.datamanager.CompanyVO;
import com.zeroone.star.project.vo.j4.datamanager.JoinCommunityVO;
import com.zeroone.star.project.vo.j4.orgmanager.ScheduleVO;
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
     * @return
     */
    @Override
    public PageDTO<CompanyVO> queryPageCompany(Long pageNum, Long pageSize) {
        CompanyQuery query = new CompanyQuery();

        // 参数校验
        if (pageNum == null || pageNum <= 0) {
            pageNum = 1L;
        }
        if (pageSize == null || pageSize <= 0) {
            pageSize = 10L;
        }


        query.setPageIndex(pageNum);
        query.setPageSize(pageSize);

        //偏移量
        long offset = (pageNum - 1) * pageSize;

        // 查询当前页数据
        List<CompanyVO> records = propertyManagementMapper.selectPage(query, offset, pageSize);

        // 查询总记录数
        long  total  = propertyManagementMapper.selectCount(query);

        // 计算总页数
        long totalPages = (total + pageSize - 1) / pageSize;

        PageDTO<CompanyVO> result = new PageDTO<>();
        result.setTotal(total); // 总记录数
        result.setPages(totalPages);   // 总页数
        result.setPageSize(pageSize);
        result.setPageIndex(pageNum);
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
        int rows = propertyManagementMapper.updateByStoreId(dto);
        if (rows == 0) {
            throw new RuntimeException("未找到该公司，修改失败");
        }
    }

    /**
     * 分页查询加入小区列表
     * @param query
     * @return
     */
    @Override
    public PageDTO<JoinCommunityVO> queryJoinCommunityList(Long pageIndex, Long pageSize, JoinCommunityQuery query) {
        // 分页查询
        List<JoinCommunityVO> list = propertyManagementMapper.queryJoinCommunityList(pageIndex, pageSize, query);
        PageDTO<JoinCommunityVO> pageResult = new PageDTO<>();
        //当前页码
        pageResult.setPageIndex(pageIndex);
        //每页显示最大数据条数
        pageResult.setPageSize(pageSize);
        //数据
        pageResult.setRows(list);
        return pageResult;
    }
}
