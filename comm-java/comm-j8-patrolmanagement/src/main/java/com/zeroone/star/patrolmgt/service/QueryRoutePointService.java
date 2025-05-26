package com.zeroone.star.patrolmgt.service;

import com.zeroone.star.patrolmgt.entity.zhangyvsen_InspectionPoint;

import java.util.List;

public interface QueryRoutePointService {
    /**
     * 查询巡检路线巡检点
     * @param id 巡检路线id
     * @return
     */
    List<zhangyvsen_InspectionPoint> queryRoutePoint(String id);
}
