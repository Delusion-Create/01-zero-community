package com.zeroone.star.patrolmgt.controller;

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
 * @author Niu
 * @version 1.0.0
 */
@RestController
@RequestMapping("/patrolmgt/route")
@Api(tags = "巡检路线")
public class InspectionRouteController implements RouteApis {
    @ApiOperation(value = "添加巡检路线")
    @PostMapping("/add-route")
    @Override
    public JsonVO<String> addRoute(AddRouteDTO addRouteDTO) {
        return null;
    }

    @ApiOperation(value = "修改巡检路线")
    @PutMapping("/modify-route")
    @Override
    public JsonVO<String> modifyRoute(RouteDTO routeDTO) {
        return null;
    }

    @ApiOperation(value = "删除巡检路线")
    @DeleteMapping ("/remove-route")
    @ApiImplicitParam(name = "inspectionRouteId", value = "巡检路线id", required = true, dataType = "String")
    @Override
    public JsonVO<String> removeRoute(String inspectionRouteId) {
        return null;
    }

}
