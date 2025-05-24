package com.zeroone.star.parking.service.impl;

import com.zeroone.star.parking.entity.BuildingRoom;
import com.zeroone.star.parking.mapper.BuildingRoomMapper;
import com.zeroone.star.parking.service.IBuildingRoomService;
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
public class BuildingRoomServiceImpl extends ServiceImpl<BuildingRoomMapper, BuildingRoom> implements IBuildingRoomService {

    @Autowired
    private BuildingRoomMapper buildingRoomMapper;

    @Override
    public BuildingRoom getroom(String roomId) {
       BuildingRoom buildingRoom = buildingRoomMapper.listroom(roomId);
        return buildingRoom;
    }
}
