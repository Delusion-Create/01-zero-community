package com.zeroone.star.patrolmgt.mapper;

import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import com.zeroone.star.patrolmgt.entity.zhangyvsen_InspectionPoint;
import com.zeroone.star.patrolmgt.entity.zhangyvsen_InspectionRoute;
import com.zeroone.star.project.j8.patrolmgt.route.dto.RouteDTO;
import org.apache.ibatis.annotations.Mapper;

@Mapper
public interface QueryRoutePointMapper extends BaseMapper<zhangyvsen_InspectionPoint> {

}
