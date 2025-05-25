package com.zeroone.star.parking.service;

import com.zeroone.star.parking.entity.BuildingRoom;
import com.baomidou.mybatisplus.extension.service.IService;

/**
 * <p>
 *  服务类
 * </p>
 *
 * @author hh
 * @since 2025-05-24
 */
public interface IBuildingRoomService extends IService<BuildingRoom> {

    BuildingRoom getroom(String roomId);
}
