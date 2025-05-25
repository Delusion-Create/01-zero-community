package com.zeroone.star.parkmanage.controller;

import com.zeroone.star.parkmanage.entity.ParkingArea;
import com.zeroone.star.parkmanage.service.IParkingLotManageService;
import com.zeroone.star.project.dto.j7.parkmanage.parkinglotmanage.GetParkingLotDTO;
import com.zeroone.star.project.j7.parkmanage.ParkingLotManageApis;
import com.zeroone.star.project.query.j7.parkmanage.parkinginfo.ParkingAreaQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j7.parkmanage.parkinginfo.ParkingAreaVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiImplicitParam;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.DeleteMapping;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;
import com.zeroone.star.project.query.j7.parkmanage.parkinglotmanage.GetParkingLotQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

import javax.annotation.Resource;
import java.util.List;

/**
 * @author neko
 * #Description：停车场管理控制器
 * #Date: 2025/5/19 18:23
 */
@RestController
@RequestMapping("/park-manage/parking-lot-manage")
@Api(tags = "停车场管理")
public class ParkingLotManageController implements ParkingLotManageApis {

    @Resource
    IParkingLotManageService  service;

    @ApiOperation(value = "获取停车场名称列表")
    @GetMapping("list")
    public JsonVO<List<ParkingAreaVO>> listParkingAreas(ParkingAreaQuery requestParam) {
        return null;
    }

    @ApiOperation(value = "删除停车场")
    @DeleteMapping
    @ApiImplicitParam(name = "paId", value = "停车场ID", required = true, example = "102023031146610004")
    @Override
    public JsonVO<String> removeParkingLot(String paId) {

        service.removeById(paId);

        return JsonVO.success("success");
    }
    @ApiOperation(value = "获取停车场列表 (条件+分页)")
    @GetMapping("/listParkingLots")
    @Override
    public JsonVO<List<GetParkingLotDTO>> listParkingLots( GetParkingLotQuery query) {
        return null;
    }

    @ApiOperation(value = "添加停车场")
    @PostMapping("/insertParkingLot")
    @Override
    public JsonVO<String> insertParkingLot(@RequestParam String num,@RequestParam String type,@RequestParam String out_num,@RequestParam String remark) {
        return null;
    }

    @ApiOperation(value = "修改停车场")
    @PostMapping("/updateParkingLot")
    @Override
    public JsonVO<String> updateParkingLot(@RequestParam String num,@RequestParam String type,@RequestParam String out_num,@RequestParam String remark) {
        return null;
    }
}
