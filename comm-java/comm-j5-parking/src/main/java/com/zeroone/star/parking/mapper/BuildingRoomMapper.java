package com.zeroone.star.parking.mapper;

import com.zeroone.star.parking.entity.BuildingRoom;
import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import org.apache.ibatis.annotations.Mapper;
import org.apache.ibatis.annotations.Select;

/**
 * <p>
 *  Mapper 接口
 * </p>
 *
 * @author hh
 * @since 2025-05-24
 */
@Mapper
public interface BuildingRoomMapper extends BaseMapper<BuildingRoom> {

    @Select("select room_num,unit_id from building_room where room_id =#{roomId}")
    BuildingRoom listroom(String roomId);
}
