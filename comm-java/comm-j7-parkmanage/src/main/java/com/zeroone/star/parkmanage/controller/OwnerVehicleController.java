package com.zeroone.star.parkmanage.controller;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j7.parkmanage.ownervehicle.AddMemberVehicleDTO;
import com.zeroone.star.project.dto.j7.parkmanage.ownervehicle.MemberVehicleDTO;
import com.zeroone.star.project.dto.j7.parkmanage.ownervehicle.ModifyRecordDTO;
import com.zeroone.star.project.j7.parkmanage.OwnerVehicleApis;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.*;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;
import com.zeroone.star.project.query.j7.parkmanage.ownervehicle.OwnerVehicleQuery;
import com.zeroone.star.project.dto.j7.parkmanage.ownervehicle.ImportVehicleDTO;
import com.zeroone.star.project.vo.j7.parkmanage.ownervehicle.OwnerVehicleVO;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;
import org.springframework.web.multipart.MultipartFile;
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
    @ApiOperation(value = "获取车辆修改记录（条件+分页）")
    @GetMapping("modify-record")
    @Override
    public JsonVO<PageDTO<ModifyRecordDTO>> queryModifyRecordList(String carNum) {
        return null;
    }
    @ApiOperation(value = "获取成员车辆列表（条件+分页）")
    @GetMapping("member-vehicle")
    @Override
    public JsonVO<PageDTO<ModifyRecordDTO>> queryMemberVehicleList(String car_num) {
        return null;
    }
    @ApiOperation(value = "添加成员车辆")
    @GetMapping("add-member-vehicle")
    @Override
    public JsonVO<MemberVehicleDTO> addMemberVehicle(AddMemberVehicleDTO memberVehicleDTO) {
        return null;
    }



    /**
     * @author 岚图
     * @param query
     * @return
     */
    @ApiOperation("获取车辆基础信息")
    @PostMapping("/owner-vehicle/info")
    @Override
    public JsonVO<OwnerVehicleVO> getOwnerVehicleInfo(OwnerVehicleQuery query) {
        // 返回测试数据
        OwnerVehicleVO vo = new OwnerVehicleVO();
        vo.setCarNumber("AW2222");
        vo.setCarBrand("保时捷");
        vo.setCarType("家用小汽车");
        vo.setType("出售车");
        vo.setColor("黑黑色");
        vo.setStartTime("2025-05-16 00:00:00");
        vo.setEndTime("2050-01-01 00:00:00");
        vo.setRemark("www1241");
        vo.setParkId(1);
        vo.setParkingSpace(2);
        vo.setStatus("车位释放");
        vo.setRoom("-");
        return JsonVO.success(vo);
    }


    /**
     * @author 岚图
     * @param file
     * @return
     */
    @ApiOperation("导入车辆")
    @PostMapping("/owner-vehicle/import")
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
    @GetMapping("/owner-vehicle/export")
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

    @PostMapping("/modify-car")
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
    @ApiImplicitParam(name = "carId", value = "车辆ID",required = true)
    @PutMapping("/renew-parking-space-lease")
    public JsonVO<String> modifyOwnerVehicleByRenewParkingSpaceLease(String carId) {
        return null;
    }
}
