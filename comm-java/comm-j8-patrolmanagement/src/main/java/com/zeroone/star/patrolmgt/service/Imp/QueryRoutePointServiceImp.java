package com.zeroone.star.patrolmgt.service.Imp;

import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.patrolmgt.entity.zhangyvsen_InspectionPoint;
import com.zeroone.star.patrolmgt.entity.zhangyvsen_InspectionRoutePointRel;
import com.zeroone.star.patrolmgt.mapper.QueryInspectionRoutePointRelMapper;
import com.zeroone.star.patrolmgt.service.QueryRoutePointService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j8.patrolmgt.point.query.RoutePointQuery;
import com.zeroone.star.project.j8.patrolmgt.point.dto.RoutePointDTO;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;

import java.util.List;
import java.util.stream.Collectors;

@Service
public class QueryRoutePointServiceImp extends
        ServiceImpl<QueryInspectionRoutePointRelMapper, zhangyvsen_InspectionRoutePointRel>
         implements QueryRoutePointService {

    @Autowired
    MsInspectionPointMapper  msInspectionPointMapper;

    public PageDTO<RoutePointDTO> listAllPoint(RoutePointQuery query) {
//        //构建分页查询对象
//        Page<zhangyvsen_InspectionPoint> page = new Page<zhangyvsen_InspectionPoint>(query.getPageIndex(),query.getPageSize());
//        QueryWrapper<zhangyvsen_InspectionRoutePointRel> wrapper = new QueryWrapper<zhangyvsen_InspectionRoutePointRel>();
//        wrapper.eq("inspection_route_id",query.getInspectionRouteId());
//        List<zhangyvsen_InspectionRoutePointRel> list = baseMapper.selectList(wrapper);
//        // 提取 inspectionId 列表
//        List<String> inspectionIds = list.stream()
//                .map(zhangyvsen_InspectionRoutePointRel::getInspectionId)
//                .distinct()
//                .collect(Collectors.toList());
//
//        // 根据 inspectionId 查询巡检点信息
//        QueryWrapper<zhangyvsen_InspectionPoint> pointWrapper = new QueryWrapper<zhangyvsen_InspectionPoint>();
//        pointWrapper.eq("inspection_id",inspectionIds);
//        Page<zhangyvsen_InspectionPoint> pageResult = msInspectionPointMapper.selectPage(page, pointWrapper);
//
//           return PageDTO.create(pageResult,src->  msInspectionPointMapper.toDTO(src));
return null;
    }
}
