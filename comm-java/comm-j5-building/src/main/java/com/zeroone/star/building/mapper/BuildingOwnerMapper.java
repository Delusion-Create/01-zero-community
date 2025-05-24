package com.zeroone.star.building.mapper;

import com.zeroone.star.building.entity.BuildingOwner;
import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import com.zeroone.star.project.dto.j5.community.building.BuildingOwnerDTO;
import org.apache.ibatis.annotations.Mapper;

/**
 * <p>
 *  Mapper 接口
 * </p>
 *
 * @author langzi
 * @since 2025-05-23
 */
@Mapper
public interface BuildingOwnerMapper extends BaseMapper<BuildingOwner> {
    BuildingOwnerDTO getOwnerInfoByOwnerId(String ownerId);
}
