package com.zeroone.star.project.j8.patrolmgt.route;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j8.patrolmgt.point.query.PointQuery;
import com.zeroone.star.project.j8.patrolmgt.route.query.RouteNameQuery;
import com.zeroone.star.project.j8.patrolmgt.route.query.RouteQuery;
import com.zeroone.star.project.vo.JsonVO;

/**
 * 描述：巡检路线查询接口
 * */
public interface RouteApis {
    /**
     *分页查询巡检路线列表
     * @param query 查询对象
     * @return 查询结果
     */
    JsonVO<PageDTO<RouteQuery>> queryRouteList(RouteQuery query);
    /**
     *按照名称查询巡检路线
     * @param query 查询对象
     * @return 查询结果
     */

    JsonVO<PageDTO<RouteNameQuery>> queryRouteNameList(RouteNameQuery query);
}
