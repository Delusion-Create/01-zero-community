package com.zeroone.star.orgmanager.service.impl;

import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.baomidou.mybatisplus.core.toolkit.StringUtils;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.zeroone.star.orgmanager.entity.SCommunity;
import com.zeroone.star.orgmanager.mapper.SCommunityMapper;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.orgmanager.entity.URoleCommunity;
import com.zeroone.star.orgmanager.mapper.URoleCommunityMapper;
import com.zeroone.star.orgmanager.service.IURoleCommunityService;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.project.query.j2.orgmanager.rolePermission.GetAssociatedRoleCommunitiesQuery;
import com.zeroone.star.project.dto.j2.orgmanager.rolePermission.AssociatedRoleCommunityDTO;
import com.zeroone.star.project.dto.j2.orgmanager.rolePermission.UnassociatedRoleCommunityDTO;
import com.zeroone.star.project.query.j2.orgmanager.rolePermission.GetUnassociatedRoleCommunitiesQuery;
import com.zeroone.star.project.query.j2.orgmanager.rolePermission.PostRoleCommunityQuery;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;

import javax.annotation.Resource;
import java.util.List;
import java.util.stream.Collectors;

/**
 * <p>
 *  服务实现类
 * </p>
 *
 * @author youndry
 * @since 2025-05-30
 */
@Service
public class URoleCommunityServiceImpl extends ServiceImpl<URoleCommunityMapper, URoleCommunity> implements IURoleCommunityService {

    @Resource
    MsRoleCommunityMapper ms;

    @Autowired
    private SCommunityMapper sCommunityMapper;

    @Override
    public boolean addRoleCommunity(PostRoleCommunityQuery query) {
        List<URoleCommunity> entities = query.getCommunityInfos().stream()
                .map(info -> {
                    URoleCommunity entity = new URoleCommunity();
                    entity.setRoleId(query.getRoleId());
                    entity.setStoreId(query.getStoreId());
                    entity.setCommunityId(info.getCommunityId());
                    entity.setCommunityName(info.getCommunityName());
                    entity.setStatusCd("0");
                    return entity;
                })
                .collect(Collectors.toList());
        return saveBatch(entities);
    }

    @Override
    public PageDTO<AssociatedRoleCommunityDTO> listRoleCommunity(GetAssociatedRoleCommunitiesQuery rcQuery) {
        // 构建分页查询对象
        Page<URoleCommunity> page = new Page<>(rcQuery.getPageIndex(), rcQuery.getPageSize());
        // 构建查询条件
        QueryWrapper<URoleCommunity> wrapper = new QueryWrapper<>();
        wrapper.like(!rcQuery.getStoreId().isEmpty(), "store_id", rcQuery.getStoreId());
        wrapper.like(!rcQuery.getRoleId().isEmpty(), "role_id", rcQuery.getRoleId());
        wrapper.eq("status_cd", "0");
        wrapper.orderByDesc("create_time");
        // 查询数据
        Page<URoleCommunity> resultPage = baseMapper.selectPage(page, wrapper);
        return PageDTO.create(resultPage, src -> ms.URoleCommunitytoAssociatedRoleCommunityDTO(src));
    }

    @Override
    public PageDTO<UnassociatedRoleCommunityDTO> listOrgNoCommunity(GetUnassociatedRoleCommunitiesQuery rcQuery) {
        // 先查询已关联的小区ID列表
        QueryWrapper<URoleCommunity> existWrapper = new QueryWrapper<>();
        if (!StringUtils.isEmpty(rcQuery.getStoreId())) {
            existWrapper.eq("store_id", rcQuery.getStoreId());
        }
        if (!StringUtils.isEmpty(rcQuery.getRoleId())) {
            existWrapper.eq("role_id", rcQuery.getRoleId());
        }
        List<String> associatedCommunityIds = baseMapper.selectList(existWrapper)
                .stream()
                .map(URoleCommunity::getCommunityId)
                .collect(Collectors.toList());
        // 构建分页查询对象
        Page<SCommunity> page = new Page<>(rcQuery.getPageIndex(), rcQuery.getPageSize());
        // 构建查询条件
        QueryWrapper<SCommunity> wrapper = new QueryWrapper<>();
        wrapper.eq("status_cd", 0);
        if (!associatedCommunityIds.isEmpty()) {
            wrapper.notIn("community_id", associatedCommunityIds);
        }
        // 搜索关键词条件
        if (!StringUtils.isEmpty(rcQuery.getSearchKeyword())) {
            wrapper.like("name", rcQuery.getSearchKeyword());
        }
        wrapper.orderByDesc("create_time");
        // 查询数据
        Page<SCommunity> resultPage = sCommunityMapper.selectPage(page, wrapper);
        return PageDTO.create(resultPage, src -> ms.SCommunitytoAssociatedRoleCommunityDTO(src));
    }

}
