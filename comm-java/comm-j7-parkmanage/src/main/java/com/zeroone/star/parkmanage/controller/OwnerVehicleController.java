package com.zeroone.star.parkmanage.controller;

import cn.hutool.core.util.IdUtil;
import com.baomidou.mybatisplus.core.conditions.update.LambdaUpdateWrapper;
import com.baomidou.mybatisplus.core.conditions.update.UpdateWrapper;
import com.zeroone.star.parkmanage.entity.OwnerCar;
import com.zeroone.star.parkmanage.service.OwnerVehicleService;
import com.zeroone.star.parkmanage.service.impl.MsOwnerVehicleMapper;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j7.parkmanage.ownervehicle.*;
import com.zeroone.star.project.j7.parkmanage.OwnerVehicleApis;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j7.parkmanage.ownervehicle.OwnerVehicleInfo;
import com.zeroone.star.project.vo.j7.parkmanage.ownervehicle.OwnerVehicleVO;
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
import java.time.LocalDate;
import java.time.LocalDateTime;
import java.time.LocalTime;


import org.springframework.http.HttpHeaders;
import org.springframework.http.MediaType;
import org.springframework.http.HttpStatus;
import org.springframework.http.ResponseEntity;

import javax.annotation.Resource;
import java.net.URLEncoder;
import java.nio.charset.StandardCharsets;
import java.time.format.DateTimeFormatter;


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
     * 获取车辆基础信息
     * @param query
     * @return
     */
    @ApiOperation("获取车辆基础信息")
    @PostMapping("/query-vehicle-info")
    @Override
    public JsonVO<OwnerVehicleVO> getOwnerVehicleInfo(@RequestBody OwnerVehicleQuery query) {
        // TODO: 实现查询单辆车辆基础信息逻辑
        // 1. 参数校验 (车牌号)
        if (query == null || query.getCarId() == null || query.getCarId().trim().isEmpty()) {
            return JsonVO.fail(null);
        }
        
        // 2. 调用服务层根据车牌号查询车辆信息
        OwnerVehicleVO vehicleInfo = ownerVehicleService.getVehicleInfoByCarId(query.getCarId());
        
        // 3. 返回结果
         if (vehicleInfo == null) {
             return JsonVO.fail( null);
         }
        return JsonVO.success(vehicleInfo);
    }


    /**
     * 导入车辆
     * @param file
     * @return
     */
    @ApiOperation("导入车辆")
    @PostMapping("/import-vehicle")
    @Override
    public JsonVO<String> importVehicle(MultipartFile file) {
        // TODO: 实现导入逻辑
        // 1. 参数校验 (文件是否存在、文件类型)
        if (file == null || file.isEmpty()) {
            return JsonVO.fail("请选择要导入的文件");
        }
        String fileName = file.getOriginalFilename();
        if (fileName == null || (!fileName.endsWith(".xlsx") && !fileName.endsWith(".xls"))) {
            return JsonVO.fail("请上传Excel文件");
        }
        
        // 2. 调用服务层处理导入，传入文件流。服务层需要解析Excel，并根据导入字段（车牌号、业主名称、手机号、车辆品牌、车辆类型、颜色、停车场、车位、起租时间、截止时间、停车场类型、车位状态）进行业务处理和数据插入/更新。
        // ImportVehicleResultVO result = ownerVehicleService.importVehicle(file.getInputStream());
        
        // 3. 返回导入结果
        return JsonVO.success("导入成功"); // 占位符返回
    }



    /**
     * 导出车辆数据
     * @param query 查询条件，包含社区ID、车牌号、业主名称等筛选条件
     * @return 返回Excel文件的字节流
     * @author 岚图
     */
    @ApiOperation(value = "导出车辆数据", notes = "根据查询条件导出车辆数据，返回Excel文件的字节流")
    @GetMapping("/export-vehicle")
    @Override
    public ResponseEntity<byte[]> exportVehicle(CarQuery query) {
        
        // 参数校验
        if (query == null) {
            return ResponseEntity.badRequest().body("查询参数不能为空".getBytes(StandardCharsets.UTF_8));
        }

        try {
            // 调用Service层获取Excel文件字节数组
            byte[] excelBytes = ownerVehicleService.triggerExport(query);

            if (excelBytes == null || excelBytes.length == 0) {

                return ResponseEntity.ok("未查询到可导出的车辆数据".getBytes(StandardCharsets.UTF_8));
            }

            // 构建响应Headers
            HttpHeaders headers = new HttpHeaders();
            // 设置Content-Disposition，指定文件名
            String filename = "业主车辆导出-" + LocalDateTime.now().format(DateTimeFormatter.ofPattern("yyyyMMddHHmmss")) + ".xlsx";
            // 文件名进行URL编码，防止中文乱码
            String encodedFilename = URLEncoder.encode(filename, StandardCharsets.UTF_8.toString());
            headers.setContentDispositionFormData("attachment", encodedFilename);
            // 设置Content-Type为Excel文件类型
            headers.setContentType(MediaType.parseMediaType("application/vnd.openxmlformats-officedocument.spreadsheetml.sheet"));

            // 构建并返回ResponseEntity
            return new ResponseEntity<>(excelBytes, headers, HttpStatus.OK);

        } catch (Exception e) {
            return ResponseEntity.status(HttpStatus.INTERNAL_SERVER_ERROR)
                    .body(("导出失败：" + e.getMessage()).getBytes(StandardCharsets.UTF_8));
        }
    }


    @PostMapping("/add-car")
    @ApiOperation("添加车辆")
    @Override
    public JsonVO<String> addCar(@Validated @RequestBody AddCarDTO addCarDTO) {
        // 判断车牌类型是否为月租车
        if ("H".equals(addCarDTO.getLeaseType())) {
            // 时间不能为空
            if (addCarDTO.getStartTime() == null) {
                return JsonVO.fail("起租时间不能为空");
            }

            if (addCarDTO.getEndTime() == null) {
                return JsonVO.fail("结组时间不能为空");
            }

            // 校验起租和结组时间
            if (addCarDTO.getStartTime().isAfter(addCarDTO.getEndTime())) {
                return JsonVO.fail("起租时间不能晚于结租时间");
            }
        }

        // 将addCarDTO转为ownerVehicle
        OwnerCar ownerCar = ms.addCarDTOToDo(addCarDTO);

        // 判断租赁类型是否为出租车，添加字段值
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

        // 根据业主id，查询用户id
        String userId = ownerVehicleService.selectUserIdByOwnerId(ownerCar.getOwnerId());
        // 设置用户id
        ownerCar.setUserId(userId);

        // 设置业务id，雪花算法
        ownerCar.setBId(IdUtil.getSnowflakeNextIdStr());
        // 设置车辆初始状态为1001
        ownerCar.setState("1001");

        boolean save = ownerVehicleService.save(ownerCar);

        return save ? JsonVO.success("添加成功") : JsonVO.fail("添加失败");
    }

    @PutMapping("/modify-car")
    @ApiOperation("修改车辆")
    @Override
    public JsonVO<String> modifyCar(@Validated @RequestBody CarDTO carDTO) {
        // 判断车牌类型是否为月租车
        if ("H".equals(carDTO.getLeaseType())) {
            if (carDTO.getStartTime() == null) {
                return JsonVO.fail("起租时间不能为空");
            }

            if (carDTO.getEndTime() == null) {
                return JsonVO.fail("结组时间不能为空");
            }

            // 校验起租和结组时间
            if (carDTO.getStartTime().isAfter(carDTO.getEndTime())) {
                return JsonVO.fail("起租时间不能晚于结租时间");
            }
        }

        LambdaUpdateWrapper<OwnerCar> updateWrapper = new LambdaUpdateWrapper<>();
        updateWrapper.eq(OwnerCar::getCarId, carDTO.getCarId());

        OwnerCar updateCar = new OwnerCar();
        // 更新字段值
        updateCar.setCarNum(carDTO.getCarNum());
        updateCar.setCarBrand(carDTO.getCarBrand());
        updateCar.setCarType(carDTO.getCarType());
        updateCar.setCarColor(carDTO.getCarColor());
        updateCar.setLeaseType(carDTO.getLeaseType());
        updateCar.setRemark(carDTO.getRemark());

        // 更新业务id，雪花算法
        updateCar.setBId(IdUtil.getSnowflakeNextIdStr());

        // 判断租赁类型是否为出租车
        if ("H".equals(updateCar.getLeaseType())) {
            // 更新起租和结组时间
            updateCar.setStartTime(carDTO.getStartTime());
            updateCar.setEndTime(carDTO.getEndTime());
        }

        // 调用service
        boolean update = ownerVehicleService.update(updateCar, updateWrapper);

        return update ? JsonVO.success("修改成功") : JsonVO.fail("修改失败");
    }

    @GetMapping("/query-all")
    @ApiOperation("获取车辆列表（条件+分页）")
    @Override
    public JsonVO<PageDTO<OwnerVehicleInfo>> queryCarList(CarQuery carQuery) {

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
