package com.zeroone.star.communitymanage.parking.service;

import com.baomidou.mybatisplus.extension.service.IService;
import com.zeroone.star.communitymanage.common.entity.building.BuildingUnit;
import com.zeroone.star.communitymanage.common.entity.building.BusinessFloor;

/**
 * <p>
 *  BusinessFloor服务层
 * </p>
 *
 * @author hh
 * @since 2025-05-23
 */
public interface IBusinessFloorService extends IService<BusinessFloor> {

    BusinessFloor getfloornum(BuildingUnit buildingUnit);
}
