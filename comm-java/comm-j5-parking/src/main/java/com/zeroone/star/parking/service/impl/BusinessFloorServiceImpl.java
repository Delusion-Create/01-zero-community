package com.zeroone.star.parking.service.impl;

import com.zeroone.star.parking.entity.BuildingUnit;
import com.zeroone.star.parking.entity.BusinessFloor;
import com.zeroone.star.parking.mapper.BusinessFloorMapper;
import com.zeroone.star.parking.service.IBusinessFloorService;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.project.query.j5.community.parking.ParkingQuery;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;

/**
 * <p>
 *  服务实现类
 * </p>
 *
 * @author hh
 * @since 2025-05-23
 */
@Service
public class BusinessFloorServiceImpl extends ServiceImpl<BusinessFloorMapper, BusinessFloor> implements IBusinessFloorService {

    @Autowired
    private MsMapper msMapper;

    @Autowired
    private BusinessFloorMapper businessFloorMapper;

    /**
     * 从businessfloor获取楼编号
     * @param buildingUnit
     * @return
     */
    @Override
    public BusinessFloor getfloornum(BuildingUnit buildingUnit) {
        BusinessFloor businessFloor = msMapper.toBusinessFloor(buildingUnit);
        BusinessFloor businessFloor1 = businessFloorMapper.listfloornum(businessFloor);
        return businessFloor1;
    }
}
