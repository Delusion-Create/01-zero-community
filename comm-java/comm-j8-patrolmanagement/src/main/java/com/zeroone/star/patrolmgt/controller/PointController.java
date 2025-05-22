package com.zeroone.star.patrolmgt.controller;

import com.zeroone.star.project.j8.patrolmgt.point.PointApis;
import com.zeroone.star.project.j8.patrolmgt.point.dto.AddPointDTO;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.PostMapping;
import org.springframework.web.bind.annotation.RequestBody;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;
//
/**
 * 巡检点控制器
 */
@RestController
@RequestMapping("/patrolmgt/point")
@Api(tags="巡检点")
public class  PointController implements PointApis {
    /**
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
