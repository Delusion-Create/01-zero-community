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
        SCommunity community = msMapper.addDtoToDo(addCommunityDTO);
        // 获取经纬度
        Map<String, String> lonAndLat = mapper.listLonAndLatByAreaCode(addCommunityDTO.getCityCode());
        if(lonAndLat == null){
            return "未找到该城市";
        }
        community.setMapY(lonAndLat.get("lon"));
        community.setMapX(lonAndLat.get("lat"));
        community.setStatusCd("1");
        community.setState("1000");
        mapper.insert(community);
        return community.getCommunityId();
    }

    @Override
    public String updateCommunity(CommunityDTO communityDTO) {
        SCommunity community = msMapper.dtoToDo(communityDTO);
        mapper.updateById(community);
        return community.getCommunityId();
    }

    @Override
    public String removeCommunity(String communityId) {
        mapper.deleteById(communityId);
        return communityId;
    }
}
