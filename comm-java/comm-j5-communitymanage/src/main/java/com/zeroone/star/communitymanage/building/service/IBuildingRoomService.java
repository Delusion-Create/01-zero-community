package com.zeroone.star.communitymanage.building.service;

import com.zeroone.star.communitymanage.common.entity.building.BuildingRoom;
import com.baomidou.mybatisplus.extension.service.IService;
import com.zeroone.star.project.dto.j5.community.building.BuildingRoomDTO;

import java.util.List;

/**
 * <p>
 *  服务类
 * </p>
 *
 * @author langzi
 * @since 2025-05-23
 */
public interface IBuildingRoomService extends IService<BuildingRoom> {
    List<BuildingRoomDTO> getRoomsByCommunityIdAndUnitId(
            String communityId,
            String unitId
    );
}
