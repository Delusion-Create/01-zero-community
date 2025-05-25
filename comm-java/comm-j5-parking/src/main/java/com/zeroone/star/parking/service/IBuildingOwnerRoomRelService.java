package com.zeroone.star.parking.service;

import com.zeroone.star.parking.entity.BuildingOwnerRoomRel;
import com.baomidou.mybatisplus.extension.service.IService;

import java.util.List;

/**
 * <p>
 *  服务类
 * </p>
 *
 * @author hh
 * @since 2025-05-24
 */
public interface IBuildingOwnerRoomRelService extends IService<BuildingOwnerRoomRel> {

    List<BuildingOwnerRoomRel> listroomid(String ownerId);
}
