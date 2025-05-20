package com.zeroone.star.patrolmgt.controller;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j8.patrolmgt.point.PointApis;
import com.zeroone.star.project.j8.patrolmgt.point.query.PointQuery;
import com.zeroone.star.project.j8.patrolmgt.route.RouteApis;
import com.zeroone.star.project.j8.patrolmgt.route.query.RouteNameQuery;
import com.zeroone.star.project.j8.patrolmgt.route.query.RouteQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import io.swagger.annotations.ApiParam;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

@RestController
@RequestMapping("/patrol")
@Api( tags = "巡检路线目录")
public class RouteController implements RouteApis {

    @ApiOperation(value = "查询巡检路线")
    @GetMapping("/query-rout-list")
    @Override
    public JsonVO<PageDTO<RouteQuery>> queryRouteList(RouteQuery query) {
        return null;
    }
    @ApiOperation( value = "按照名称查询巡检路线")
    @GetMapping("/query-name-rout")
    @Override
    public JsonVO<PageDTO<RouteNameQuery>> queryRouteNameList(RouteNameQuery query) {
        return null;
    }
}
