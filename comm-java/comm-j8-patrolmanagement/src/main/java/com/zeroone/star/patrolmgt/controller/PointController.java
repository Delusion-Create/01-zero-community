package com.zeroone.star.patrolmgt.controller;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j8.patrolmgt.point.PointApis;
import com.zeroone.star.project.j8.patrolmgt.point.query.PointQuery;
import com.zeroone.star.project.j8.patrolmgt.route.query.RouteQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

@RestController
@RequestMapping("/patrol")
@Api(tags = "巡检点目录")
public class PointController implements PointApis {

    @ApiOperation(value = "巡检点查询")
    @GetMapping("/query-point-list")
    @Override
    public JsonVO<PageDTO<PointQuery>> queryPointList(PointQuery query) {
        return null;
    }
}
