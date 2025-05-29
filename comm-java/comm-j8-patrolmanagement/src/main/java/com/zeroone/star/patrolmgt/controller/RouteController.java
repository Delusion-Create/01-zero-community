package com.zeroone.star.patrolmgt.controller;

import com.zeroone.star.patrolmgt.service.QueryRouteService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j8.patrolmgt.route.RouteApis;
import com.zeroone.star.project.j8.patrolmgt.route.dto.RouteDTO;
import com.zeroone.star.project.j8.patrolmgt.route.dto.RouteNameDTO;
import com.zeroone.star.project.j8.patrolmgt.route.query.RouteNameQuery;
import com.zeroone.star.project.j8.patrolmgt.route.query.RouteQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

import javax.annotation.Resource;
import java.util.List;

@RestController
@RequestMapping("/patrolmgt/route")
@Api( tags = "巡检路线目录")
public class RouteController implements RouteApis {
    @Resource
    QueryRouteService  queryRouteService;

    @ApiOperation(value = "获取巡检路线列表（条件+分页）")
    @GetMapping("/query-rout-list")
    @Override
    public JsonVO<PageDTO<RouteDTO>> queryRouteList(RouteQuery query) {

        return JsonVO.success(queryRouteService.listAll(query));
    }
    @ApiOperation( value = "获取巡检路线名称列表")
    @GetMapping("/query-name-rout")
    @Override
    public JsonVO<List<String>> queryRouteNameList(String communityId) {

        return JsonVO.success(queryRouteService.listRouteName(new RouteNameQuery(communityId)));
    }
}
