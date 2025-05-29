package com.zeroone.star.patrolmgt.service.Imp;

import com.zeroone.star.patrolmgt.entity.zhangyvsen_InspectionRoute;
import com.zeroone.star.project.j8.patrolmgt.route.dto.RouteDTO;
import org.mapstruct.Mapper;

import java.util.List;

@Mapper(componentModel = "spring")
public interface MsInspectionRouteMapper {
    /**
     *
     */

    RouteDTO toDTO(zhangyvsen_InspectionRoute entity);

}
