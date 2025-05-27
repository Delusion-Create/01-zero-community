package com.zeroone.star.patrolmgt.service.Imp;

import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import com.zeroone.star.patrolmgt.entity.zhangyvsen_InspectionPoint;
import com.zeroone.star.project.j8.patrolmgt.point.dto.RoutePointDTO;
import com.zeroone.star.project.j8.patrolmgt.route.dto.RouteDTO;
import org.apache.xmlbeans.impl.xb.xmlschema.BaseAttribute;
import org.mapstruct.Mapper;

@Mapper(componentModel = "spring")
public interface MsInspectionPointMapper// extends BaseMapper<zhangyvsen_InspectionPoint>
{
    RoutePointDTO toDTO(zhangyvsen_InspectionPoint entity);

}
