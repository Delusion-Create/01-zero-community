package com.zeroone.star.parkmanage.controller;

import cn.hutool.core.util.IdUtil;
import com.baomidou.mybatisplus.core.conditions.update.LambdaUpdateWrapper;
import com.baomidou.mybatisplus.core.conditions.update.UpdateWrapper;
import com.zeroone.star.parkmanage.entity.OwnerCar;
import com.zeroone.star.parkmanage.entity.OwnerCar1;
import com.zeroone.star.parkmanage.service.IBusinessOwnerCarService;
import com.zeroone.star.parkmanage.service.IOwnerCarService;
import com.zeroone.star.parkmanage.service.OwnerVehicleService;
import com.zeroone.star.parkmanage.service.Impl.*;
import com.netflix.ribbon.proxy.annotation.ResourceGroup;
import com.zeroone.star.parkmanage.service.IMemberVehicleService;
import com.zeroone.star.parkmanage.service.impl.MsMemberVehicleMapper;
import com.zeroone.star.parkmanage.service.impl.MsOwnerVehicleMapper;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j7.parkmanage.ownervehicle.*;
import com.zeroone.star.project.j7.parkmanage.OwnerVehicleApis;
import com.zeroone.star.project.query.j7.parkmanage.ownervehicle.MemberVehicleQuery;
import com.zeroone.star.project.query.j7.parkmanage.ownervehicle.ModifyRecordQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j7.parkmanage.ownervehicle.OwnerVehicleInfo;
import com.zeroone.star.project.vo.j7.parkmanage.ownervehicle.OwnerVehicleVO;
import io.swagger.annotations.*;
import lombok.extern.slf4j.Slf4j;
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

import java.lang.reflect.Member;
import java.util.List;
import com.zeroone.star.project.dto.j7.parkmanage.ownervehicle.ModifyOwnerVehicleDTO;

import java.io.File;
import java.io.IOException;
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
@Slf4j
public class OwnerVehicleController implements OwnerVehicleApis {

    @Autowired
    private OwnerVehicleService ownerVehicleService;
    @Autowired
    private MsOwnerVehicleMapper ms;

    @Autowired
    private IOwnerCarService ownerCarService;

    @Resource
    IMemberVehicleService memberVehicleService;

    @Resource
    IBusinessOwnerCarService businessOwnerCarService;

    @Resource
    MsMemberVehicleMapper ms1;
    @ApiOperation(value = "获取车辆修改记录（条件+分页）")
    @GetMapping("modify-record")
    @Override
    public JsonVO<PageDTO<ModifyRecordDTO>> queryModifyRecordList(@Validated ModifyRecordQuery query) {
        return JsonVO.success(businessOwnerCarService.listModifyRecord(query));
    }
    @ApiOperation(value = "获取成员车辆列表（条件+分页）")
    @GetMapping("member-vehicle")
    @Override
    public JsonVO<PageDTO<MemberVehicleDTO>> queryMemberVehicleList(@Validated MemberVehicleQuery query) {
        return JsonVO.success(ownerCarService.listMemberVehicle(query));
    }
    @ApiOperation(value = "添加成员车辆")
    @PostMapping("add-member-vehicle")
    @Override
    public JsonVO<String> addMemberVehicle(@Validated AddMemberVehicleDTO addMemberVehicleDTO) {
        OwnerCar1 ownerCar = ownerCarService.saveAddToOwnerCar(addMemberVehicleDTO);
        if(ownerCarService.save(ownerCar)){
            return JsonVO.success(ownerCar.getMemberId());
        }
        return JsonVO.fail("成员车辆保存失败");
    }

    /**
     * 获取车辆基础信息
     * @param carId
     * @return
     */
    @ApiOperation("获取车辆基础信息")
    @GetMapping("/query-vehicle-info")
    @Override
    public JsonVO<OwnerVehicleVO> getOwnerVehicleInfo(@RequestParam String carId) {
        // 1. 参数校验 (车牌号)
        if (carId==null) {
            return JsonVO.fail(null);
        }

        // 2. 调用服务层根据车牌号查询车辆信息
        OwnerVehicleVO vehicleInfo = ownerVehicleService.getVehicleInfoByCarId(carId);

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
        if (file == null || file.isEmpty()) {
            return JsonVO.fail("请选择要导入的文件");
        }
        String fileName = file.getOriginalFilename();
        if (fileName == null || (!fileName.endsWith(".xlsx") && !fileName.endsWith(".xls"))) {
            return JsonVO.fail("请上传Excel文件");
        }

        // 保存文件到临时目录
        String tempFilePath = null;
        try {
            tempFilePath = saveTempFile(file);
            String result = ownerVehicleService.importVehicleData(tempFilePath);

            // 根据返回结果判断导入状态
            if ("全部导入成功".equals(result)) {
                return JsonVO.success(result);
            } else {
                return JsonVO.fail(result);
            }

        } catch (Exception e) {
            log.error("导入车辆数据失败", e);
            return JsonVO.fail("导入过程中发生错误：" + e.getMessage());
        } finally {
            // 删除临时文件
            if (tempFilePath != null) {
                deleteTempFile(tempFilePath);
            }
        }
    }

    /**
     * 保存上传的文件到临时目录
     */
    private String saveTempFile(MultipartFile file) throws IOException {
        String tempDir = System.getProperty("java.io.tmpdir");
        String fileName = file.getOriginalFilename();
        String tempFilePath = tempDir + File.separator + fileName;
        File dest = new File(tempFilePath);
        file.transferTo(dest);
        return tempFilePath;
    }

    /**
     * 删除临时文件
     */
    private void deleteTempFile(String filePath) {
        try {
            File file = new File(filePath);
            if (file.exists()) {
                file.delete();
            }
        } catch (Exception e) {
            log.error("删除临时文件失败: {}", filePath, e);
        }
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
    public JsonVO<ResponseEntity<byte[]>> exportVehicle(CarQuery query) {
        log.info("Controller 接收到导出车辆请求，查询条件：{}", query);

        // 参数校验 (可根据需要添加更详细的校验)
        if (query == null) {
            log.warn("导出请求参数为空");
            // 返回一个包含错误信息的 ResponseEntity
            return JsonVO.fail(ResponseEntity.badRequest().body("查询参数不能为空".getBytes(StandardCharsets.UTF_8)));
        }

        try {
            // 1. 调用Service层获取Excel文件字节数组或错误信息
            byte[] excelBytes = ownerVehicleService.triggerExport(query);
            log.debug("Service 层导出方法返回 {} 字节数据", excelBytes != null ? excelBytes.length : 0);

            // 2. 判断返回的是否是错误信息
            // 这是一个简化的判断方式，假设错误信息是UTF-8编码的字符串
            // 更严谨的方式是在Service层定义不同的返回类型或抛出异常
             if (excelBytes != null && excelBytes.length > 0) {
                 String possibleError = new String(excelBytes, StandardCharsets.UTF_8);
                 // 假设 Service 返回的错误信息以 "导出失败：" 开头
                 if (possibleError.startsWith("导出失败：")) {
                     log.error("Service 层导出失败：{}", possibleError);
                     // 返回一个表示导出失败的 JsonVO，内容是错误信息字节数组
                     // 注意：这里仍然将错误信息放在 ResponseEntity body 中返回
                     return JsonVO.fail(ResponseEntity.status(HttpStatus.INTERNAL_SERVER_ERROR)
                                                         .body(excelBytes)); // 将错误信息字节数组放入响应体
                 }
             } else {
                 // Service 返回 null 或空字节数组，也认为是失败或无数据
                 log.warn("Service 层导出方法返回空数据");
                 return JsonVO.fail(ResponseEntity.ok("未查询到可导出的车辆数据".getBytes(StandardCharsets.UTF_8)));
             }


            // 3. 构建响应Headers
            HttpHeaders headers = new HttpHeaders();
            // 设置Content-Disposition，指定文件名
            // 使用UUID或时间戳生成唯一文件名，确保下载时文件名不重复，或使用固定文件名
            String filename = "业主车辆导出-" + LocalDateTime.now().format(DateTimeFormatter.ofPattern("yyyyMMddHHmmss")) + ".xlsx";
            // 文件名进行URL编码，防止中文乱码
            String encodedFilename = URLEncoder.encode(filename, StandardCharsets.UTF_8.toString());
            headers.setContentDispositionFormData("attachment", encodedFilename);
            // 设置Content-Type为Excel文件类型
            headers.setContentType(MediaType.parseMediaType("application/vnd.openxmlformats-officedocument.spreadsheetml.sheet"));
            // 设置Content-Length
             headers.setContentLength(excelBytes.length);


            // 4. 构建并返回ResponseEntity
            ResponseEntity<byte[]> responseEntity = new ResponseEntity<>(excelBytes, headers, HttpStatus.OK);
            log.info("成功构建导出响应，文件大小：{} 字节", excelBytes.length);

            // 5. 封装到 JsonVO 并返回
            return JsonVO.success(responseEntity);

        } catch (Exception e) {
            // 捕获 Service 或其他环节发生的意外异常
            log.error("导出车辆数据过程中发生异常", e);
            // 返回一个包含错误信息的 ResponseEntity
            return JsonVO.fail(ResponseEntity.status(HttpStatus.INTERNAL_SERVER_ERROR)
                    .body(("导出失败：服务器内部错误：" + e.getMessage()).getBytes(StandardCharsets.UTF_8)));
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
        String res = ownerVehicleService.removeVehicle(carId);
        if(res.equals("删除车辆成功")){
            return JsonVO.success(res);
        }
        return JsonVO.fail(res);
    }

    @ApiOperation(value = "释放车位")
    @ApiImplicitParam(name = "carId", value = "车辆ID",required = true)
    @PutMapping("/release-parking-space")
    public JsonVO<String> modifyOwnerVehicleByReleaseParkingSpace(String carId) {
        String res = ownerVehicleService.updateOwnerVehicleByReleaseParkingSpace(carId);
        if(res.equals("释放车位成功")){
            return JsonVO.success(res);
        }
        return JsonVO.fail(res);
    }

    @ApiOperation(value = "续租车位")
    @PutMapping("/renew-parking-space-lease")
    public JsonVO<String> modifyOwnerVehicleByRenewParkingSpaceLease(@RequestBody RenewParkingSpaceLeaseDTO dto) {
        String res = ownerVehicleService.updateOwnerVehicleByRenewParkingSpaceLease(dto);
        if(res.equals("续租车位成功")){
            return JsonVO.success(res);
        }
        return JsonVO.fail(res);
    }
    @ApiOperation(value = "修改成员车辆")
    @PutMapping("modify-owner-vehicle")
    @Override
    public JsonVO<String> modifyOwnerVehicle(@RequestBody ModifyOwnerVehicleDTO dto){

        if (memberVehicleService.updateById(ms1.toMemberVehicle(dto))){
           return JsonVO.success(dto.getId());
       }
        return JsonVO.fail(null);
    }

    @ApiOperation(value = "删除成员车辆")
    @ApiImplicitParam(name = "id", value = "车辆ID", required = true, example = "802023061661080002")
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
