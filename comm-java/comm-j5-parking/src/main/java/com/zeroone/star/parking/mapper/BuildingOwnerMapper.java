package com.zeroone.star.parking.mapper;

import com.zeroone.star.parking.entity.BuildingOwner;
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
public interface BuildingOwnerMapper extends BaseMapper<BuildingOwner> {

    /**
     * 获取building_owner表中的name
     * @param ownerId
     * @return
     */
    @Select("select name from building_owner where member_id = #{ownerId}")
    List<BuildingOwner> listname(String ownerId);

}
