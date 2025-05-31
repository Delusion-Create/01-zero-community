package com.zeroone.star.datamanager.service.impl;


import com.baomidou.mybatisplus.core.toolkit.IdWorker;
import com.zeroone.star.datamanager.entity.SStore;
import com.zeroone.star.datamanager.mapper.PropertyManagementMapper;
import com.zeroone.star.datamanager.service.PropertyManagementService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j4.datamanager.CompanyDTO;
import com.zeroone.star.project.query.j4.datamanager.CompanyQuery;
import com.zeroone.star.project.query.j4.datamanager.JoinCommunityQuery;
import com.zeroone.star.project.vo.j4.datamanager.CompanyVO;
import com.zeroone.star.project.vo.j4.datamanager.JoinCommunityVO;
import org.springframework.stereotype.Service;

import javax.annotation.Resource;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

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
     * @param query
     * @return
     */
    @Override
    public PageDTO<CompanyVO> getCompanyList(CompanyQuery query) {

        Map<String, Object> params = new HashMap<>();
        params.put("query", query);
        params.put("offset", (query.getPageIndex() - 1) * query.getPageSize());
        params.put("pageSize", query.getPageSize());



        // 查询总记录数
        Long total = (Long) propertyManagementMapper.queryCompanyList(params);

        // 如果是分页查询，重新设置参数并查询数据
        List<CompanyVO> companyList = Collections.emptyList();
        if (query.getPageIndex() > 0 && query.getPageSize() > 0) {
            params.put("offset", (query.getPageIndex() - 1) * query.getPageSize());
            companyList = (List<CompanyVO>) propertyManagementMapper.queryCompanyList(params);
            // 计算总页数
            long totalPages = (total + query.getPageSize() - 1) / query.getPageSize();
            return new PageDTO<>(total, totalPages, query.getPageSize(), query.getPageIndex(), companyList);
        }

        // 处理非分页情况
        return new PageDTO<>(1L, query.getPageSize(), total, 1L, Collections.emptyList());
    }

    /**
     * 添加物业公司
     * @param dto
     * @return
     */
    @Override
    public void addCompany(CompanyDTO dto) {
        // 生成雪花ID
        String id = IdWorker.getIdStr();
        String userId = IdWorker.getIdStr();
        // 生成UUID作为userId
        SStore sStore = new SStore();
        sStore.setUserId(userId);
        sStore.setStoreId(id);
        sStore.setName(dto.getStoreName());
        sStore.setAddress(dto.getAddress());
        sStore.setTel(dto.getTel());
        sStore.setNearbyLandmarks(dto.getNearbyLandmarks());
        // 转换createDate为createTime
        if (dto.getCreateDate() != null) {
            sStore.setCreateTime(dto.getCreateDate());
        }


        propertyManagementMapper.insert(sStore);
    }

    /**
     * 修改物业公司
     * @param dto
     * @return
     */
    @Override
    public SStore modifyCompany(CompanyDTO dto, String storeId) throws Exception {

        // 校验 storeId
        if (storeId == null || storeId.isEmpty()) {
            throw new IllegalArgumentException("storeId 不能为空");
        }
        Map<String, Object> params = new HashMap<>();
        params.put("storeId", storeId);
        params.put("userName", dto.getUserName());
        params.put("storeName", dto.getStoreName());
        params.put("address", dto.getAddress());
        params.put("tel", dto.getTel());
        params.put("createDate", dto.getCreateDate());
        params.put("nearbyLandmarks", dto.getNearbyLandmarks());

        // 执行更新操作
        int rows = propertyManagementMapper.updateByStoreId(params);
        if (rows == 0) {
            throw new RuntimeException("未找到该公司，修改失败");
        }

        // 查询并返回更新后的完整记录
        return propertyManagementMapper.selectByStoreId(storeId);
    }


    /**
     * 分页查询加入小区列表
     * @param query
     * @return
     */
    @Override
    public PageDTO<JoinCommunityVO> queryJoinCommunityList(Long pageNum, Long pageSize, JoinCommunityQuery query) {
        return null;
    }
}
