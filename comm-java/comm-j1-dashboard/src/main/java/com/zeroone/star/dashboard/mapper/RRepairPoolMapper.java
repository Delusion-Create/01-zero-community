package com.zeroone.star.dashboard.mapper;

import com.zeroone.star.dashboard.entity.RRepairPool;
import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import org.apache.ibatis.annotations.Mapper;
import org.apache.ibatis.annotations.Select;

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
public interface RRepairPoolMapper extends BaseMapper<RRepairPool> {


    @Select("SELECT repair_id, state FROM r_repair_pool WHERE community_id = #{communityId}")
    List<RRepairPool> selectAll(String communityId);



}
