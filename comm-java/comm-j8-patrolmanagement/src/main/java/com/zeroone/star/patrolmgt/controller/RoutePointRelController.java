package com.zeroone.star.patrolmgt.controller;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j8.patrolmgt.route.dto.routepointrel.RoutePointRelImagesDTO;
import com.zeroone.star.project.j8.patrolmgt.route.query.routepointrel.AddRoutePointRelQuery;
import com.zeroone.star.project.j8.patrolmgt.route.routepointrel.RoutePointRelApis;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiImplicitParam;
import io.swagger.annotations.ApiModelProperty;
import io.swagger.annotations.ApiOperation;
import org.springframework.stereotype.Controller;
import org.springframework.web.bind.annotation.*;

@RestController
@RequestMapping("/RoutePointRel")
@Api(tags="巡检路线巡检点")
public class RoutePointRelController implements RoutePointRelApis {
    // 分页查询新可增巡检路线巡检点
    @ApiOperation(value = "分页查询新可增巡检路线巡检点")
    @PostMapping("/qurry-routepointrel-canaddpointlist")
    @Override
    public JsonVO<PageDTO<AddRoutePointRelQuery>> queryRoutePointRelList(@RequestBody AddRoutePointRelQuery query) {
        return null;
    }
    // 修改巡检路线巡检点
    @ApiOperation(value = "修改巡检路线巡检点")
    @PutMapping("/modify-routepointrel")
    @Override
    public JsonVO<String> modifyRoutePointRelImages(@RequestBody RoutePointRelImagesDTO routePointRelImagesDTO) {
        return null;
    }
    // 删除巡检路线巡检点
    @ApiOperation(value = "删除巡检路线巡检点")
    @DeleteMapping("/remove-routepointrel")
    @ApiImplicitParam(name = "inspectionId", value = "巡检点id", required = true, dataType = "String")
    @Override
    public JsonVO<String> removeRoutePointRelImages( String inspectionId) {
        return null;
    }
}
