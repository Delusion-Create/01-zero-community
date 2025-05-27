package com.zeroone.star.dashboard.mapper;

import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import com.zeroone.star.dashboard.entity.BuildingOwner;
import org.apache.ibatis.annotations.Mapper;

import java.util.List;

/**
 * <p>
 *  Mapper 接口
 * </p>
 *
 * @author fayff
 * @since 2025-05-21
 */
@Mapper
public interface BusinessCommunityMapper extends BaseMapper<BuildingOwner> {


    List<BuildingOwner> selectAllCommunityIdByUserId(String userId);

    Integer getBuildingRoomCount(String userId);

    Integer getRegisteredCount(String userId);

    Integer getBuildingUnitCount(String userId);

    Integer getOwnerCarCount(String userId);

    Integer getParkingSpaceCount(String communityId);

    Integer getSStoreCount(String communityId);


}
