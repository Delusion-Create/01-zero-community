package com.zeroone.star.communitymanage.parking.service.impl;

import com.zeroone.star.communitymanage.building.mapper.BuildingRoomMapper;
import com.zeroone.star.communitymanage.common.entity.building.BuildingRoom;
import com.zeroone.star.communitymanage.parking.service.IBuildingRoomService;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;

/**
 * <p>
 *  服务实现类
 * </p>
 *
 * @author hh
 * @since 2025-05-24
 */
@Service
public class BuildingRoom4PServiceImpl extends ServiceImpl<BuildingRoomMapper, BuildingRoom> implements IBuildingRoomService {

    @Autowired
    private BuildingRoomMapper buildingRoomMapper;

    @Override
    public BuildingRoom getroom(String roomId) {
       BuildingRoom buildingRoom = buildingRoomMapper.listroom(roomId);
        return buildingRoom;
    }
}
