package com.zeroone.star.patrolmgt.controller;

import com.zeroone.star.project.j8.patrolmgt.route.dto.routepointrel.RoutePointRelModifyImagesDTO;
import com.zeroone.star.project.j8.patrolmgt.route.dto.routepointrel.AddRoutePointRelListDTO;
import com.zeroone.star.project.j8.patrolmgt.route.routepointrel.RoutePointRelApis;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiImplicitParam;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

import java.util.List;

@RestController
@RequestMapping("/RoutePointRel")
@Api(tags="巡检路线巡检点")
public class RoutePointRelController implements RoutePointRelApis {

    @ApiOperation(value = "新增巡检路线巡检点")
    @PostMapping("/routepointrel-addpointlist")
    @Override
    public JsonVO<List<String>> addRoutePointRelList(@RequestBody AddRoutePointRelListDTO addRoutePointRelListDTO) {
        return null;
    }

    @ApiOperation(value = "修改巡检路线巡检点")
    @PutMapping("/modify-routepointrel")
    @Override
    public JsonVO<String> modifyRoutePointRelImages(@RequestBody RoutePointRelModifyImagesDTO routePointRelModifyImagesDTO, String routeId) {
        return null;
    }

    @ApiOperation(value = "删除巡检路线巡检点")
    @DeleteMapping("/remove-routepointrel")
    @ApiImplicitParam(name = "inspectionId", value = "巡检点id", required = true, dataType = "String")
    @Override
    public JsonVO<String> removeRoutePointRelImages( String inspectionId) {
        return null;
    }
}
