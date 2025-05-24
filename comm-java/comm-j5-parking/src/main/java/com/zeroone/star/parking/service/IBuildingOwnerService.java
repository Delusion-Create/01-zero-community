package com.zeroone.star.parking.service;

import com.zeroone.star.parking.entity.BuildingOwner;
import com.baomidou.mybatisplus.extension.service.IService;

import java.util.List;

/**
 * <p>
 *  服务类
 * </p>
 *
 * @author hh
 * @since 2025-05-24
 */
public interface IBuildingOwnerService extends IService<BuildingOwner> {

    List<BuildingOwner> getname(String ownerId);
}
