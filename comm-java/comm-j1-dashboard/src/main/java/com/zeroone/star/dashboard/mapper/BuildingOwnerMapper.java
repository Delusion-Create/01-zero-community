package com.zeroone.star.dashboard.mapper;

import com.baomidou.mybatisplus.annotation.FieldFill;
import com.zeroone.star.dashboard.entity.BuildingOwner;
import com.baomidou.mybatisplus.core.mapper.BaseMapper;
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
public interface BuildingOwnerMapper extends BaseMapper<BuildingOwner> {


    Integer getRegisteredCount(String userId);


    Integer getUnregisteredCount();


    Integer getUnboundCount();


    Integer getBoundCount();


}
