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

import com.zeroone.star.project.j8.patrolmgt.route.RouteApis;
import com.zeroone.star.project.j8.patrolmgt.route.dto.AddRouteDTO;
import com.zeroone.star.project.j8.patrolmgt.route.dto.RouteDTO;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiImplicitParam;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

/**
 * <p>
 * 描述：巡检路线控制器
 * </p>
 * <p>版权：&copy;01星球</p>
 * <p>地址：01星球总部</p>
 * @author Niu - 1,zhangyvsen - 2
 * @version 1.0.0
 */
@RestController
@RequestMapping("/patrolmgt")
@Api(tags = "巡检路线")
public class RouteController implements RouteApis {
    //1
    @ApiOperation(value = "添加巡检路线")
    @PostMapping("/add-route")
    @Override
    public JsonVO<String> addRoute(AddRouteDTO addRouteDTO) {
        return null;
    }

    //1
    @ApiOperation(value = "修改巡检路线")
    @PutMapping("/modify-route")
    @Override
    public JsonVO<String> modifyRoute(RouteDTO routeDTO) {
        return null;
    }

    //1
    @ApiOperation(value = "删除巡检路线")
    @DeleteMapping ("/remove-route")
    @ApiImplicitParam(name = "inspectionRouteId", value = "巡检路线id", required = true, dataType = "String")
    @Override
    public JsonVO<String> removeRoute(String inspectionRouteId) {
        return null;
    }

    //2
    @ApiOperation(value = "查询巡检路线")
    @GetMapping("/query-rout-list")
    @Override
    public JsonVO<PageDTO<RouteQuery>> queryRouteList(RouteQuery query) {
        return null;
    }

    //2
    @ApiOperation( value = "按照名称查询巡检路线")
    @GetMapping("/query-name-rout")
    @Override
    public JsonVO<PageDTO<RouteNameQuery>> queryRouteNameList(RouteNameQuery query) {
        return null;
    }
}
