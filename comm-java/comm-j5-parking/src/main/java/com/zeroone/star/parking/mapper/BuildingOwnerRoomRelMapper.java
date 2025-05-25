package com.zeroone.star.parking.mapper;

import com.zeroone.star.parking.entity.BuildingOwnerRoomRel;
import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import org.apache.ibatis.annotations.Mapper;
import org.apache.ibatis.annotations.Select;

import java.util.List;

/**
 * <p>
 *  Mapper 接口
 * </p>
 *
 * @author hh
 * @since 2025-05-24
 */
@Mapper
public interface BuildingOwnerRoomRelMapper extends BaseMapper<BuildingOwnerRoomRel> {

    @Select("select room_id from building_owner_room_rel where owner_id =#{ownerId}")
    List<BuildingOwnerRoomRel> selectroomid(String ownerId);
}
