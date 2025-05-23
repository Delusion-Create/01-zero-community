package com.zeroone.star.parkmanage.controller;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j7.parkmanage.ownervehicle.ModifyOwnerVehicleDTO;
import com.zeroone.star.project.j7.parkmanage.OwnerVehicleApis;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

/**
 * @author neko
 * #Description：车位申请控制器
 * #Date: 2025/5/19 18:23
 */
@RestController
@RequestMapping("/park-manage/owner-vehicle")
@Api(tags = "业主车辆")
public class OwnerVehicleController implements OwnerVehicleApis {
    @ApiOperation(value = "修改成员车辆")
    @PutMapping("add-owner-vehicle")
    @Override
    public JsonVO<String> modifyOwnerVehicle(@RequestBody ModifyOwnerVehicleDTO reviewApplicationDTO){
        return null;
    }

    @ApiOperation(value = "删除成员车辆")
    @DeleteMapping("delete-owner-vehicle")
    @Override
    public JsonVO<String> deleteOwnerVehicle(String carId){
        return null;
    }
}
