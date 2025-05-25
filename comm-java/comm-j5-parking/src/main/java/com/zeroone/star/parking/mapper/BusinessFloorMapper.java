package com.zeroone.star.parking.mapper;

import com.zeroone.star.parking.entity.BusinessFloor;
import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import org.apache.ibatis.annotations.Mapper;
import org.apache.ibatis.annotations.Select;

/**
 * <p>
 *  Mapper 接口
 * </p>
 *
 * @author hh
 * @since 2025-05-23
 */
@Mapper
public interface BusinessFloorMapper extends BaseMapper<BusinessFloor> {

    @Select("select floor_num from business_floor where floor_id = #{floorId}")
    BusinessFloor listfloornum(BusinessFloor businessFloor);
}
