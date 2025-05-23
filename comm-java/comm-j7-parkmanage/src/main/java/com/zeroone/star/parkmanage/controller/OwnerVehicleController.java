package com.zeroone.star.parkmanage.controller;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j7.parkmanage.ownervehicle.AddCarDTO;
import com.zeroone.star.project.dto.j7.parkmanage.ownervehicle.CarDTO;
import com.zeroone.star.project.j7.parkmanage.OwnerVehicleApis;
import com.zeroone.star.project.query.PageQuery;
import com.zeroone.star.project.query.j7.parkmanage.ownervehicle.CarQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.validation.annotation.Validated;
import org.springframework.web.bind.annotation.*;

/**
 * @author neko
 * #Description：业主车辆控制器
 * #Date: 2025/5/19 18:23
 */
@RestController
@RequestMapping("/park-manage/owner-vehicle")
@Api(tags = "业主车辆")
public class OwnerVehicleController implements OwnerVehicleApis {

    @GetMapping("/query-all")
    @ApiOperation("获取车辆列表 (条件+分页)")
    @Override
    public JsonVO<PageDTO<CarDTO>> queryCarList(CarQuery carQuery) {
        return JsonVO.success(null);
    }

    @PostMapping("/add-car")
    @ApiOperation("添加车辆")
    @Override
    public JsonVO<String> addCar(@RequestBody AddCarDTO addCarDTO) {
        return JsonVO.success(null);
    }

    @PutMapping("/modify-car")
    @ApiOperation("修改车辆")
    @Override
    public JsonVO<String> modifyCar(@RequestBody CarDTO carDTO) {
        return JsonVO.success(null);
    }
}
