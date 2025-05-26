package com.zeroone.star.patrolmgt.service.Imp;

import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.patrolmgt.entity.zhangyvsen_InspectionRoute;
import com.zeroone.star.patrolmgt.mapper.QueryRouteMapper;
import com.zeroone.star.patrolmgt.service.QueryRouteService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j8.patrolmgt.route.dto.RouteDTO;
import com.zeroone.star.project.j8.patrolmgt.route.query.RouteQuery;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;

@Service
public class QueryRouteServiceImp extends ServiceImpl<QueryRouteMapper, zhangyvsen_InspectionRoute> implements QueryRouteService {
    @Autowired
    MsInspectionRouteMapper ms;

    @Override
    public PageDTO<RouteDTO> listAll(RouteQuery query) {
        //构建分页查询对象
        Page<zhangyvsen_InspectionRoute> page = new Page<zhangyvsen_InspectionRoute>(query.getPageIndex(),query.getPageSize());
        //构建查询条件
        QueryWrapper<zhangyvsen_InspectionRoute> wrapper = new QueryWrapper<zhangyvsen_InspectionRoute>();
        wrapper.like( "inspection_route_id", query.getInspectionRouteId())
                .like( "route_name", query.getRouteName())
                .like( "seq", query.getSeq());

        //查询结果
        Page<zhangyvsen_InspectionRoute> pageResult = baseMapper.selectPage(page,wrapper);

        return PageDTO.create(pageResult, src-> ms.toDTO(src));
    }

}
