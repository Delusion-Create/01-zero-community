package com.zeroone.star.patrolmgt.controller;


import com.zeroone.star.project.j8.patrolmgt.point.PointApis;
import com.zeroone.star.project.j8.patrolmgt.route.RouteApis;
import com.zeroone.star.project.j8.patrolmgt.route.dto.AddRouteDTO;
import com.zeroone.star.project.j8.patrolmgt.route.dto.RouteDTO;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiImplicitParam;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j8.patrolmgt.point.PointApis;
import com.zeroone.star.project.j8.patrolmgt.point.query.PointQuery;
import com.zeroone.star.project.j8.patrolmgt.route.query.RouteQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.GetMapping;
import com.zeroone.star.project.j8.patrolmgt.point.PointApis;
import com.zeroone.star.project.j8.patrolmgt.point.dto.AddPointDTO;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.PostMapping;
import org.springframework.web.bind.annotation.RequestBody;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

/**
 * <p>
 * 描述：巡检点控制器
 * </p>
 * <p>版权：&copy;01星球</p>
 * <p>地址：01星球总部</p>
 * @author Niu - 1,zhangyvsen - 2,3-renyifei
 * @version 1.0.0
 */

@RestController
@RequestMapping("/point")
@Api(tags = "巡检点")
public class PointController implements PointApis {

    //1
    @ApiOperation(value = "删除巡检点")
    @DeleteMapping("/remove-point")
    @ApiImplicitParam(name = "inspectionId", value = "巡检点id", required = true, dataType = "String")
    @Override
    public JsonVO<String> removePoint(String inspectionId) {
        return null;
    }


    //2
    @ApiOperation(value = "巡检点查询")
    @GetMapping("/query-point-list")
    @Override
    public JsonVO<PageDTO<PointQuery>> queryPointList(PointQuery query) {
        return null;
    }

    /**3
     * 添加巡检点
     * @param addPointDTO
     * @return
     */
    @ApiOperation(value="添加巡检点")
    @PostMapping("/add-point")
    @Override
    public JsonVO<String> addPoint(@RequestBody AddPointDTO addPointDTO) {
        return null;
    }
}
