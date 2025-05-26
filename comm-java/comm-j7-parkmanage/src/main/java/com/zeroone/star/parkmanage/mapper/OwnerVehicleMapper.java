package com.zeroone.star.parkmanage.mapper;

import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import com.zeroone.star.parkmanage.entity.OwnerCar;
import org.apache.ibatis.annotations.Mapper;
import org.apache.ibatis.annotations.Select;

@Mapper
public interface OwnerVehicleMapper extends BaseMapper<OwnerCar> {
    @Select("select user_id from building_owner where owner_id = #{ownerId}")
    String selectUserIdByOwnerId(String ownerId);
}
