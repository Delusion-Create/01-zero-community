package com.zeroone.star.parking.service.impl;

import com.zeroone.star.parking.entity.BuildingOwnerRoomRel;
import com.zeroone.star.parking.mapper.BuildingOwnerRoomRelMapper;
import com.zeroone.star.parking.service.IBuildingOwnerRoomRelService;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;

import java.util.List;

/**
 * <p>
 *  服务实现类
 * </p>
 *
 * @author hh
 * @since 2025-05-24
 */
@Service
public class BuildingOwnerRoomRelServiceImpl extends ServiceImpl<BuildingOwnerRoomRelMapper, BuildingOwnerRoomRel> implements IBuildingOwnerRoomRelService {

    @Autowired
    private BuildingOwnerRoomRelMapper buildingOwnerRoomRelMapper;

    @Override
    public List<BuildingOwnerRoomRel> listroomid(String ownerId) {
        List<BuildingOwnerRoomRel> list = buildingOwnerRoomRelMapper.selectroomid(ownerId);
        return list;
    }
}
