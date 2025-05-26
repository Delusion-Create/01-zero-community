package com.zeroone.star.parkmanage.controller;

import cn.hutool.core.util.IdUtil;
import com.zeroone.star.parkmanage.entity.OwnerCar;
import com.zeroone.star.parkmanage.service.OwnerVehicleService;
import com.zeroone.star.parkmanage.service.impl.MsOwnerVehicleMapper;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j7.parkmanage.ownervehicle.*;
import com.zeroone.star.project.j7.parkmanage.OwnerVehicleApis;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.*;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.validation.annotation.Validated;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;
import com.zeroone.star.project.query.j7.parkmanage.ownervehicle.OwnerVehicleQuery;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;
import org.springframework.web.multipart.MultipartFile;
import com.zeroone.star.project.query.j7.parkmanage.ownervehicle.CarQuery;

import com.zeroone.star.project.dto.j7.parkmanage.ownervehicle.ModifyOwnerVehicleDTO;

import javax.validation.Valid;
import java.time.LocalDate;
import java.time.LocalDateTime;
import java.time.LocalTime;

/**
 * @author neko
 * #Description：业主车辆控制器
 * #Date: 2025/5/19 18:23
 */
@RestController
@RequestMapping("/park-manage/owner-vehicle")
@Api(tags = "业主车辆")
public class OwnerVehicleController implements OwnerVehicleApis {

    @Autowired
    private OwnerVehicleService ownerVehicleService;
    @Autowired
    private MsOwnerVehicleMapper ms;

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
    public JsonVO<String> addCar(@Validated @RequestBody AddCarDTO addCarDTO) {
        // 将addCarDTO转为ownerVehicle
        OwnerCar ownerCar = ms.addCarDTOToDo(addCarDTO);

        // 判断租赁类型是否为出租车
        if ("H".equals(ownerCar.getLeaseType())) {
            // 为起租和结组时间加上零点时间
            LocalDate startDate = addCarDTO.getStartTime();
            LocalDate endDate = addCarDTO.getEndTime();
            LocalTime midnight = LocalTime.MIDNIGHT;
            ownerCar.setStartTime(startDate.atTime(midnight));
            ownerCar.setEndTime(endDate.atTime(midnight));
        } else {
            // 不是出租车，设置起租时间为当前日期+零点时间，结组时间默认2050-01-01 00:00:00
            ownerCar.setStartTime(LocalDate.now().atStartOfDay());
            ownerCar.setEndTime(LocalDateTime.of(2050, 1, 1, 0, 0, 0));
        }

        // 设置业务id，雪花算法
        ownerCar.setBId(IdUtil.getSnowflakeNextIdStr());
        // 设置车辆初始状态为1001
        ownerCar.setState("1001");

        // 根据业主id，查询用户id
        String userId = ownerVehicleService.selectUserIdByOwnerId(ownerCar.getOwnerId());
        // 设置用户id
        ownerCar.setUserId(userId);

        // 调用service
        ownerVehicleService.save(ownerCar);

        return JsonVO.success("添加成功");
    }

    @PutMapping("/modify-car")
    @ApiOperation("修改车辆")
    @Override
    public JsonVO<String> modifyCar(@RequestBody CarDTO carDTO) {
        // 判断必填项是否为空
        if (carDTO.getCarNum() == null) {
            return JsonVO.fail("车牌号不能为空");
        }

        if (carDTO.getCarType() == null) {
            return JsonVO.fail("车类型不能为空");
        }

        if (carDTO.getLeaseType() == "H") {
            if (carDTO.getStartTime() == null || carDTO.getEndTime() == null) {
                return JsonVO.fail("起租时间或结组时间不能为空");
            }
        }

        // 根据汽车id查询当前车牌号

        // 判断当前车牌号和修改后的车牌号是否一致

        // 如果不一致，则查询修改后的车牌号的车辆数量

        // 如果大于1，则返回车牌号重复

        // 调用service


        return JsonVO.success("");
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
