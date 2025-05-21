package com.zeroone.star.parkmanage.controller;

import com.zeroone.star.project.dto.j7.parkmanage.parkinglotmanage.GetParkingLotDTO;
import com.zeroone.star.project.j7.parkmanage.ParkingLotManageApis;
import com.zeroone.star.project.vo.JsonVO;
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

import java.util.List;

/**
 * @author neko
 * #Description：车位申请控制器
 * #Date: 2025/5/19 18:23
 */
@RestController
@RequestMapping("/park-manage/parking-lot-manage")
@Api(tags = "停车场管理")
public class ParkingLotManageController implements ParkingLotManageApis {

    @ApiOperation(value = "删除停车场")
    @DeleteMapping
    @ApiImplicitParam(name = "paId", value = "停车场ID", required = true, example = "102023031146610004")
    @Override
    public JsonVO<String> removeParkingLot(String paId) {
        System.out.println("删除停车场");
        return null;
    }
    @ApiOperation(value = "查询车位信息")
    @GetMapping("/listParkingLots")
    @Override
    public JsonVO<List<GetParkingLotDTO>> listParkingLots( GetParkingLotQuery query) {
        return null;
    }

    @ApiOperation(value = "添加停车位")
    @PostMapping("/insertParkingLot")
    @Override
    public JsonVO<String> insertParkingLot(@RequestParam String num,@RequestParam String type,@RequestParam String out_num,@RequestParam String remark) {
        return null;
    }

    @ApiOperation(value = "更新停车位信息")
    @PostMapping("/updateParkingLot")
    @Override
    public JsonVO<String> updateParkingLot(@RequestParam String num,@RequestParam String type,@RequestParam String out_num,@RequestParam String remark) {
        return null;
    }
}
