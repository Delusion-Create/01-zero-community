package com.zeroone.star.patrolmgt.service;

import com.zeroone.star.patrolmgt.entity.RoutePointRel;
import com.baomidou.mybatisplus.extension.service.IService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j8.patrolmgt.route.dto.routepointrel.RoutePointRelModifyImagesDTO;
import com.zeroone.star.project.j8.patrolmgt.route.query.routepointrel.AddRoutePointRelQuery;
import com.zeroone.star.project.vo.JsonVO;
import org.springframework.stereotype.Service;

/**
 * <p>
 *  服务类
 * </p>
 *
 * @author 阿伟
 * @since 2025-05-20
 */
@Service
public interface RoutePointRelService extends IService<RoutePointRel> {

// 分页查询并添加可加入巡检路线点
    public PageDTO<PageDTO<AddRoutePointRelQuery>> queryRoutePointRelList(AddRoutePointRelQuery query);
    public JsonVO<String> modifyRoutePointRel(RoutePointRelModifyImagesDTO routePointRelModifyImagesDTO);

}
