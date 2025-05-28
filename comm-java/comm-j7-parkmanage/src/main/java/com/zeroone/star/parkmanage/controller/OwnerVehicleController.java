package com.zeroone.star.parkmanage.controller;

import com.netflix.ribbon.proxy.annotation.ResourceGroup;
import com.zeroone.star.parkmanage.service.IMemberVehicleService;
import com.zeroone.star.parkmanage.service.impl.MsMemberVehicleMapper;
import com.zeroone.star.parkmanage.service.impl.MsParkingApplyMapper;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j7.parkmanage.ownervehicle.*;
import com.zeroone.star.project.j7.parkmanage.OwnerVehicleApis;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.*;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;
import com.zeroone.star.project.query.j7.parkmanage.ownervehicle.OwnerVehicleQuery;
import com.zeroone.star.project.vo.j7.parkmanage.ownervehicle.OwnerVehicleVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;
import org.springframework.web.multipart.MultipartFile;
import com.zeroone.star.project.query.j7.parkmanage.ownervehicle.CarQuery;

import java.lang.reflect.Member;
import java.util.List;
import com.zeroone.star.project.dto.j7.parkmanage.ownervehicle.ModifyOwnerVehicleDTO;
import com.zeroone.star.project.j7.parkmanage.OwnerVehicleApis;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

import javax.annotation.Resource;

/**
 * @author neko
 * #Description：业主车辆控制器
 * #Date: 2025/5/19 18:23
 */
@RestController
@RequestMapping("/park-manage/owner-vehicle")
@Api(tags = "业主车辆")
public class OwnerVehicleController implements OwnerVehicleApis {

    @Resource
    IMemberVehicleService memberVehicleService;

    @Resource
    MsMemberVehicleMapper ms;
    @ApiOperation(value = "获取车辆修改记录（条件+分页）")
    @GetMapping("modify-record")
    @Override
    public JsonVO<PageDTO<ModifyRecordDTO>> queryModifyRecordList(String carId) {
        return null;
    }
    @ApiOperation(value = "获取成员车辆列表（条件+分页）")
    @GetMapping("member-vehicle")
    @Override
    public JsonVO<PageDTO<MemberVehicleDTO>> queryMemberVehicleList(String carId) {
        return null;
    }
    @ApiOperation(value = "添加成员车辆")
    @PostMapping("add-member-vehicle")
    @Override
    public JsonVO<MemberVehicleDTO> addMemberVehicle(AddMemberVehicleDTO memberVehicleDTO) {
        return null;
    }



    /**
     * @param query
     * @return
     * @author 岚图
     */
    @ApiOperation("获取车辆基础信息")
    @PostMapping("/query-vehicle-info")
    @Override
    public JsonVO<String> getOwnerVehicleInfo(@RequestBody OwnerVehicleQuery query) {
        return JsonVO.success("查询成功");
    }


    /**
     * @author 岚图
     * @param file
     * @return
     */
    @ApiOperation("导入车辆")
    @PostMapping("/import-vehicle")
    @Override
    public JsonVO<String> importVehicle(MultipartFile file) {
        return JsonVO.success("导入成功");
    }


    /**
     * @author 岚图
     * @param carNumber
     * @return 返回文件下载地址
     */
    @ApiOperation("导出车辆")
    @GetMapping("/export-vehicle")
    @Override
    public JsonVO<String> exportVehicle(String carNumber) {
        return JsonVO.success("导出成功，文件地址：http://example.com/export.xlsx");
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

    @GetMapping("/query-all")
    @ApiOperation("获取车辆列表（条件+分页）")
    @Override
    public JsonVO<PageDTO<CarDTO>> queryCarList(CarQuery carQuery) {
        return JsonVO.success(null);
    }
    @ApiOperation(value = "删除车辆")
    @ApiImplicitParam(name = "carId", value = "车辆ID",required = true)
    @DeleteMapping("/remove-owner-vehicle")
    public JsonVO<String> removeOwnerVehicle(String carId) {
        return null;
    }

    @ApiOperation(value = "释放车位")
    @ApiImplicitParam(name = "carId", value = "车辆ID",required = true)
    @PutMapping("/release-parking-space")
    public JsonVO<String> modifyOwnerVehicleByReleaseParkingSpace(String carId) {
        return null;
    }

    @ApiOperation(value = "续租车位")
    @PutMapping("/renew-parking-space-lease")
    public JsonVO<String> modifyOwnerVehicleByRenewParkingSpaceLease(@RequestBody RenewParkingSpaceLeaseDTO dto) {
        return null;
    }
    @ApiOperation(value = "修改成员车辆")
    @PutMapping("add-owner-vehicle")
    @Override
    public JsonVO<String> modifyOwnerVehicle(@RequestBody ModifyOwnerVehicleDTO dto){
       if (memberVehicleService.updateById(ms.toMemberVehicle(dto))){
           return JsonVO.success(dto.getCarId());
       }
        return JsonVO.fail(null);
    }

    @ApiOperation(value = "删除成员车辆")
    @ApiImplicitParam(name = "carId", value = "车辆ID", required = true, example = "802023061661080002")
    @DeleteMapping("delete-owner-vehicle")
    @Override
    public JsonVO<String> deleteOwnerVehicle(String carId){
        boolean isDeleted = memberVehicleService.removeById(carId);
        if (isDeleted) {
            return JsonVO.success("删除成功");
        } else {
            return JsonVO.fail("删除失败，车辆不存在或已被删除");
        }
    }
}
