package com.zeroone.star.datamanager.service.impl;


import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.datamanager.entity.MMenuGroupCommunity;
import com.zeroone.star.datamanager.mapper.PropertyManagementMapper;
import com.zeroone.star.datamanager.service.PropertyManagementService;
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
import org.springframework.stereotype.Service;
import org.springframework.transaction.annotation.Transactional;

import javax.annotation.Resource;
import java.time.LocalDateTime;
import java.util.ArrayList;
import java.util.Collection;
import java.util.List;

/**
 * @author Henry
 * @version 1.0
 * @program: comm-java
 * @create: 2025/5/23 下午2:40
 */
@Service
public class PropertyManagementServiceImpl extends ServiceImpl<PropertyManagementMapper,MMenuGroupCommunity> implements PropertyManagementService {

    @Resource
    private PropertyManagementMapper propertyManagementMapper;

    /**
     * 获取物业公司（条件+分页接口）
     * @param query
     * @return
     */
    @Override
    public PageDTO<CompanyVO> getCompanyList(CompanyQuery query) {
        //偏移量
        long offset = (query.getPageIndex() - 1) * query.getPageSize();
        // 查询总记录数
        long  total  = propertyManagementMapper.selectCount(query);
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
        List<JoinCommunityVO> list = propertyManagementMapper.queryJoinCommunityList(pageIndex-1, pageSize, query);
        PageDTO<JoinCommunityVO> pageResult = new PageDTO<>();
        //当前页码
        pageResult.setPageIndex(pageIndex);
        //每页显示最大数据条数
        pageResult.setPageSize(pageSize);
        //数据
        pageResult.setRows(list);
        return pageResult;
    }

    /**
     * 查询未加入小区列表
     * @param query
     * @return
     */
    @Override
    public List<String> queryNoJoinCommunityList(NoJoinCommunityQuery query) {
        // 查询
        return propertyManagementMapper.queryNoJoinCommunityList(query);
    }

    /**
     * 加入小区
     * @param dto
     */
    @Override
    @Transactional
    public void becomeJoinCommunity(CommunityMenuGroupDTO dto) {
        // 加入小区
        propertyManagementMapper.updateJoinCommunity(dto.getCommunityId());
        // 更新小区功能
        insertMenuGroupCommunity(dto);
    }


    /**
     * 退出小区
     * @param dto
     */
    @Override
    @Transactional
    public void quitJoinCommunity(QuitJoinCommunityDTO dto) {
        propertyManagementMapper.updateQuitJoinCommunity(dto.getCommunityId());
    }

    /**
     * 获取小区功能
     * @param query
     * @return
     */
    @Override
    public CommunityMenuGroupVO getCommunityMenuGroup(CommunityMenuGroupQuery query) {
        return propertyManagementMapper.selectCommunityMenuGroup(query);
    }

    /**
     * 修改小区功能
     * @param dto
     */
    @Override
    @Transactional
    public void updateCommunityMenuGroup(CommunityMenuGroupDTO dto) {
        insertMenuGroupCommunity(dto);
    }

    /**
     * 批量更新小区功能
     * @param dto
     */
    private void insertMenuGroupCommunity(CommunityMenuGroupDTO dto) {
        //  统一批量更新的当前时间
        LocalDateTime  now = LocalDateTime.now();
        //dto转实体
        List<MMenuGroupCommunity> mMenuGroupCommunityList = new ArrayList<>();
        //遍历dto
        for (CommunityMenuGroupDTO.MenuGroup menuGroup : dto.getMenuGroups()) {
            MMenuGroupCommunity mMenuGroupCommunity = new MMenuGroupCommunity();
            mMenuGroupCommunity.setCommunityId(dto.getCommunityId());
            mMenuGroupCommunity.setGId(menuGroup.getGId());
            mMenuGroupCommunity.setStatusCd(menuGroup.getStatusCd());
            mMenuGroupCommunity.setName(menuGroup.getName());
            mMenuGroupCommunity.setCreateTime(now);
            mMenuGroupCommunityList.add(mMenuGroupCommunity);
        }
        saveBatch(mMenuGroupCommunityList);
    }



}
