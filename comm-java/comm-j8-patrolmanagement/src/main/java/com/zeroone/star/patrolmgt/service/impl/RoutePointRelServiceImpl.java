package com.zeroone.star.patrolmgt.service.impl;

import com.zeroone.star.patrolmgt.entity.RoutePointRel;
import com.zeroone.star.patrolmgt.mapper.InspectionRoutePointRelMapper;
import com.zeroone.star.patrolmgt.service.RoutePointRelService;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j8.patrolmgt.route.dto.routepointrel.RoutePointRelModifyImagesDTO;
import com.zeroone.star.project.j8.patrolmgt.route.query.routepointrel.AddRoutePointRelQuery;
import com.zeroone.star.project.vo.JsonVO;
import org.springframework.stereotype.Service;

/**
 * <p>
 *  服务实现类
 * </p>
 *
 * @author 阿伟
 * @since 2025-05-20
 */
@Service
public class RoutePointRelServiceImpl extends ServiceImpl<InspectionRoutePointRelMapper, RoutePointRel> implements RoutePointRelService {


    @Override
    public PageDTO<PageDTO<AddRoutePointRelQuery>> queryRoutePointRelList(AddRoutePointRelQuery query) {
        return null;
    }

    @Override
    public JsonVO<String> modifyRoutePointRel(RoutePointRelModifyImagesDTO routePointRelModifyImagesDTO) {
        return null;
    }
}
