package com.zeroone.star.communityinfo.service.impl;

import com.zeroone.star.communityinfo.entity.SCommunity;
import com.zeroone.star.communityinfo.mapper.CommunityInfoUpdateMapper;
import com.zeroone.star.communityinfo.service.CommunityInfoUpdateService;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.project.dto.j5.info.communityinfo.AddCommunityDTO;
import com.zeroone.star.project.dto.j5.info.communityinfo.CommunityDTO;
import org.springframework.stereotype.Service;
import org.springframework.transaction.annotation.Transactional;

import javax.annotation.Resource;
import java.util.Map;

/**
 * <p>
 *  服务实现类
 * </p>
 *
 * @author j5-guoba
 * @since 2025-05-23
 */
@Service
public class CommunityInfoUpdateServiceImpl extends ServiceImpl<CommunityInfoUpdateMapper, SCommunity> implements CommunityInfoUpdateService {
    @Resource
    private CommunityInfoUpdateMapper mapper;
    @Resource
    private MsCommunityInfoMapper msMapper;

    @Override
    @Transactional
    public String saveCommunity(AddCommunityDTO addCommunityDTO) {
        //  DTO转DO
        SCommunity community = msMapper.addDtoToDo(addCommunityDTO);
        // 获取经纬度
        Map<String, String> lonAndLat = mapper.listLonAndLatByAreaCode(addCommunityDTO.getCityCode());
        if (lonAndLat == null || lonAndLat.get("lon") == null || lonAndLat.get("lat") == null) {
            throw new IllegalArgumentException("无效的城市编码或缺少经纬度数据");
        }
        community.setMapY(lonAndLat.get("lon"));
        community.setMapX(lonAndLat.get("lat"));
        community.setStatusCd("1");
        community.setState("1000");
        if (mapper.insert(community) != 1) {
            throw new RuntimeException("添加小区数据失败");
        }
        return community.getCommunityId();
    }

    @Override
    @Transactional
    public String updateCommunity(CommunityDTO communityDTO) {
        SCommunity community = msMapper.dtoToDo(communityDTO);
        if (mapper.updateById(community) == 0) {
            throw new RuntimeException("更新小区数据失败");
        }
        return community.getCommunityId();
    }

    @Override
    @Transactional
    public String removeCommunity(String communityId) {
        if (mapper.deleteById(communityId) == 0) {
            throw new RuntimeException("删除小区失败");
        }
        return communityId;
    }
}
