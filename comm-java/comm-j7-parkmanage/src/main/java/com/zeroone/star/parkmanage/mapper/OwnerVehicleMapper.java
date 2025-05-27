package com.zeroone.star.parkmanage.mapper;

import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import com.zeroone.star.parkmanage.entity.OwnerCar;
import org.apache.ibatis.annotations.Mapper;
import org.apache.ibatis.annotations.Select;

@Mapper
public interface OwnerVehicleMapper extends BaseMapper<OwnerCar> {

    /**
     * 根据业主id查询用户id
     * @param ownerId
     * @return 用户id
     */
    @Select("select user_id from building_owner where owner_id = #{ownerId}")
    String selectUserIdByOwnerId(String ownerId);
}
