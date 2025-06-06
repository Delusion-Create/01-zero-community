package com.zeroone.star.communitymanage.building.service.impl;

import com.zeroone.star.communitymanage.common.entity.building.BuildingRoom;
import com.zeroone.star.communitymanage.building.mapper.BuildingRoomMapper;
import com.zeroone.star.communitymanage.building.service.IBuildingRoomService;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.project.dto.j5.community.building.BuildingRoomDTO;
import org.springframework.stereotype.Service;

import javax.annotation.Resource;
import java.util.List;

/**
 * <p>
 *  服务实现类
 * </p>
 *
 * @author langzi
 * @since 2025-05-23
 */
@Service
public class BuildingRoomServiceImpl extends ServiceImpl<BuildingRoomMapper, BuildingRoom> implements IBuildingRoomService {

    @Resource
    BuildingRoomMapper buildingRoomMapper;

    @Override
    public List<BuildingRoomDTO> getRoomsByCommunityIdAndUnitId(String communityId, String unitId) {
        return buildingRoomMapper.getRoomsByCommunityIdAndUnitId(communityId, unitId);
    }
}
