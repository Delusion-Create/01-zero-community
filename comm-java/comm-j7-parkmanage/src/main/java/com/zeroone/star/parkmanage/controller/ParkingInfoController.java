package com.zeroone.star.parkmanage.controller;


import com.zeroone.star.project.j7.parkmanage.ParkingInfoApis;
import com.zeroone.star.project.query.j7.parkmanage.parkinginfo.ParkingAreaQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j7.parkmanage.parkinginfo.ParkingAreaVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

import java.util.List;

/**
 * @author neko
 * #Description：车位申请控制器
 * #Date: 2025/5/19 18:23
 */
@RestController
@RequestMapping("/park-manage/parking-info")
@Api(tags = "车位信息")
public class ParkingInfoController implements ParkingInfoApis {

    @ApiOperation(value = "获取停车场名称列表")
    @GetMapping("list")
    public JsonVO<List<ParkingAreaVO>> listParkingAreas(ParkingAreaQuery requestParam) {
        return null;
    }
}
