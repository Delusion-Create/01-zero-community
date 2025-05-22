package com.zeroone.star.project.j8.patrolmgt.point;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j8.patrolmgt.point.query.RoutePointQuery;
import com.zeroone.star.project.vo.JsonVO;

/**
 *描述：巡检点查询接口
 *
 */

public interface RoutePointApis {
    /**
     *
     * @param query 查询对象
     *
     * @return 查询结果
     */
    JsonVO<PageDTO<RoutePointQuery>> queryRoutePointList(RoutePointQuery query);
}
