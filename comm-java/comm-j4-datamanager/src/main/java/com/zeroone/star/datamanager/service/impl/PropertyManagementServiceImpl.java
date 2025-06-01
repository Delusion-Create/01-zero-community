package com.zeroone.star.datamanager.service.impl;


import cn.hutool.crypto.digest.BCrypt;
import com.zeroone.star.datamanager.mapper.PropertyManagementMapper;
import com.zeroone.star.datamanager.service.PropertyManagementService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j4.datamanager.CompanyDTO;
import com.zeroone.star.project.query.j4.datamanager.CompanyQuery;
import com.zeroone.star.project.query.j4.datamanager.JoinCommunityQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j4.datamanager.CompanyVO;
import com.zeroone.star.project.vo.j4.datamanager.JoinCommunityVO;
import org.springframework.stereotype.Service;

import javax.annotation.Resource;
import java.util.List;
import java.util.Random;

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
     * 获取物业公司（条件+分页接口）
     *
     * @param query
     * @return
     */
    @Override
    public PageDTO<CompanyVO> getCompanyList(CompanyQuery query) {
        //偏移量
        long offset = (query.getPageIndex() - 1) * query.getPageSize();
        // 查询总记录数
        long total = propertyManagementMapper.selectCount(query);
        // 查询当前页数据
        List<CompanyVO> companyList = propertyManagementMapper.selectPage(query, offset, query.getPageSize());
        // 计算总页数
        long totalPages = (total + query.getPageSize() - 1) / query.getPageSize();

        PageDTO<CompanyVO> result = new PageDTO<>();
        result.setTotal(total);
        result.setPages(totalPages);
        result.setPageSize(query.getPageSize());
        result.setPageIndex(query.getPageIndex());
        result.setRows(companyList);
        return result;
    }

    /**
     * 添加物业公司
     *
     * @param dto
     * @return
     */
    @Override
    public void addCompany(CompanyDTO dto) {
        propertyManagementMapper.insert(dto);
    }

    /**
     * 修改物业公司
     *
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
     *
     * @param query
     * @return
     */
    @Override
    public PageDTO<JoinCommunityVO> queryJoinCommunityList(Long pageNum, Long pageSize, JoinCommunityQuery query) {
        return null;
    }

    /**
     * 删除物业公司
     *
     * @param storeId
     */
    @Override
    public void deleteCompany(String storeId) {
        propertyManagementMapper.deleteByStoreId(storeId);
    }

    /**
     * 限制物业登录
     *
     * @param storeId
     */
    @Override
    public void limitCompanyLogin(String storeId, String operate) {
        propertyManagementMapper.limitCompanyLogin(storeId, operate);
    }

    /**
     * 重置物业公司密码
     *
     * @param storeId
     * @return
     */
    @Override
    public String resetCompanyPassword(String storeId) {
        Random random = new Random();
        int ranPassword = random.nextInt(900000) + 100000;
        String newPassword = Integer.toString(ranPassword);
        String password = BCrypt.hashpw(newPassword);
        propertyManagementMapper.resetCompanyPassword(storeId, password);
        return newPassword;
    }
}
