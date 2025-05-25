package com.zeroone.star.parking.mapper;

import com.zeroone.star.parking.entity.BuildingUnit;
import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import com.zeroone.star.project.query.j5.community.parking.ParkingQuery;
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
public interface BuildingUnitMapper extends BaseMapper<BuildingUnit> {

    /**
     * 查询buildingUnit表的unit_num单元编号
     * @param buildingunit
     * @return
     */
    @Select("select unit_num,floor_id from building_unit where unit_id = #{unitId} ")
    BuildingUnit listunitnum(BuildingUnit buildingunit);
}
