package com.zeroone.star.parking.service;

import com.zeroone.star.parking.entity.BuildingUnit;
import com.zeroone.star.parking.entity.BusinessFloor;
import com.baomidou.mybatisplus.extension.service.IService;
import com.zeroone.star.project.query.j5.community.parking.ParkingQuery;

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
