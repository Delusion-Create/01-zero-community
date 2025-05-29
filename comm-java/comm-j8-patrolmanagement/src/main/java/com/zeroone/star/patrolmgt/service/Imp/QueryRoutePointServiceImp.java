package com.zeroone.star.patrolmgt.service.Imp;

import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.patrolmgt.entity.zhangyvsen_InspectionPoint;
import com.zeroone.star.patrolmgt.entity.zhangyvsen_InspectionRoutePointRel;
import com.zeroone.star.patrolmgt.mapper.RoutePointRelMapper;
import com.zeroone.star.patrolmgt.mapper.RoutePointMapper;
import com.zeroone.star.patrolmgt.service.QueryRoutePointService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j8.patrolmgt.point.query.RoutePointQuery;
import com.zeroone.star.project.j8.patrolmgt.point.dto.RoutePointDTO;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.cloud.openfeign.ribbon.CachingSpringLoadBalancerFactory;
import org.springframework.stereotype.Service;

import java.util.List;
import java.util.stream.Collectors;

@Service
public class QueryRoutePointServiceImp extends
        ServiceImpl<RoutePointMapper, zhangyvsen_InspectionPoint>
         implements QueryRoutePointService {

    @Autowired
    RoutePointRelMapper RoutePointRelMapper;
    @Autowired
    MsInspectionPointMapper  msInspectionPointMapper;


    public PageDTO<RoutePointDTO> listAllPoint(RoutePointQuery query) {
        //构建分页查询对象
        Page<zhangyvsen_InspectionPoint> page = new Page<zhangyvsen_InspectionPoint>(query.getPageIndex(),query.getPageSize());
        QueryWrapper<zhangyvsen_InspectionRoutePointRel> wrapper = new QueryWrapper<zhangyvsen_InspectionRoutePointRel>();

        wrapper .eq("community_id",query.getCommunityId() )
                .select("inspection_id")
                .eq("inspection_route_id",query.getInspectionRouteId());
        List<zhangyvsen_InspectionRoutePointRel> list = RoutePointRelMapper.selectList(wrapper);

        //当该小区没有巡检路线时，或者路线与小区不匹配返回空分页
        if(list.isEmpty()){
            return PageDTO.create(page,src -> msInspectionPointMapper.toDTO(src));
        }

        // 提取 inspectionId 列表
        List<String> inspectionIds = list.stream()
                .map(zhangyvsen_InspectionRoutePointRel::getInspectionId)
                .distinct()
                .collect(Collectors.toList());
        System.out.println("inspectionIds: " + inspectionIds);
        //当该路线上没有巡检点返回空分页
        if (inspectionIds.isEmpty()) {
            return PageDTO.create(page, src -> msInspectionPointMapper.toDTO(src)); // 返回空分页
        }
        // 根据 inspectionId 查询巡检点信息
        QueryWrapper<zhangyvsen_InspectionPoint> pointWrapper = new QueryWrapper<zhangyvsen_InspectionPoint>();
        pointWrapper.in("inspection_id",inspectionIds);

        Page<zhangyvsen_InspectionPoint> pageResult = baseMapper.selectPage(page, pointWrapper);


           return PageDTO.create(pageResult,src->  msInspectionPointMapper.toDTO(src));

    }
}
