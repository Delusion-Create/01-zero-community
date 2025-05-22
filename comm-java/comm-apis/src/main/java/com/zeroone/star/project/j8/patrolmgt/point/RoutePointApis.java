package com.zeroone.star.project.j8.patrolmgt.point;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j8.patrolmgt.point.query.RoutePointQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.GetMapping;

/**
 *描述：巡检点查询接口
 *
 */

public interface RoutePointApis {
    /**
     * zhangyvsen
     * @param query 查询对象
     *
     * @return 查询结果
     */
    @ApiOperation(value = "巡检点查询")
    @GetMapping("/query-route-point-list")
    JsonVO<PageDTO<RoutePointQuery>> queryRoutePointList(RoutePointQuery query);

}

