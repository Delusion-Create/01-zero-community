package com.zeroone.star.patrolmgt.service.Imp;

import com.alibaba.cloud.commons.lang.StringUtils;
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
import org.springframework.beans.factory.annotation.Qualifier;
import org.springframework.stereotype.Service;

@Service
public class QueryRouteServiceImp extends ServiceImpl<QueryRouteMapper, zhangyvsen_InspectionRoute> implements QueryRouteService {
    @Autowired
    MsInspectionRouteMapper msInspectionRouteMapper;

    @Override
    public PageDTO<RouteDTO> listAll(RouteQuery query) {
        //构建分页查询对象
        Page<zhangyvsen_InspectionRoute> page = new Page<zhangyvsen_InspectionRoute>(query.getPageIndex(),query.getPageSize());
        QueryWrapper<zhangyvsen_InspectionRoute> wrapper = new QueryWrapper<zhangyvsen_InspectionRoute>();
        //当查询条件为空时，查询所有数据
        if (query.getRouteName()==null&&query.getSeq()==null&&query.getSeq()==null) {
            Page<zhangyvsen_InspectionRoute> pageResult = baseMapper.selectPage(page,null);
            return PageDTO.create(page, src-> msInspectionRouteMapper.toDTO(src));
        }

        //构建查询条件
        wrapper
                .like(StringUtils.isNotBlank(query.getInspectionRouteId()), "inspection_route_id", query.getInspectionRouteId())
                .or()
                .like(StringUtils.isNotBlank(query.getRouteName()), "route_name", query.getRouteName())
                .or()
                .like(StringUtils.isNotBlank(query.getSeq()), "seq", query.getSeq());

        //查询结果
        Page<zhangyvsen_InspectionRoute> pageResult = baseMapper.selectPage(page,wrapper);
        //返回结果
        return PageDTO.create(pageResult, src-> msInspectionRouteMapper.toDTO(src));
    }

}
