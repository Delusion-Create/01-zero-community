package com.zeroone.star.parkmanage.service.impl;

import com.alibaba.excel.EasyExcel;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.parkmanage.entity.OwnerCar;
import com.zeroone.star.parkmanage.mapper.OwnerVehicleExportMapper;
import com.zeroone.star.parkmanage.mapper.OwnerVehicleMapper;
import com.zeroone.star.parkmanage.service.OwnerVehicleService;
import com.zeroone.star.project.components.easyexcel.EasyExcelComponent;
import com.zeroone.star.project.query.j7.parkmanage.ownervehicle.CarQuery;
import com.zeroone.star.project.vo.j7.parkmanage.ownervehicle.*;
import lombok.extern.slf4j.Slf4j;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.beans.factory.annotation.Value;
import org.springframework.stereotype.Service;

import java.io.InputStream;
import java.math.BigDecimal;
import java.nio.file.Files;
import java.nio.file.Paths;
import java.time.LocalDateTime;
import java.util.List;
import java.util.ArrayList;
import java.io.IOException;
import java.io.ByteArrayOutputStream;
import com.zeroone.star.parkmanage.entity.VehicleDO;
import com.alibaba.excel.context.AnalysisContext;
import com.alibaba.excel.event.AnalysisEventListener;
import cn.hutool.core.util.IdUtil;
import com.zeroone.star.parkmanage.entity.BuildingOwner;
import com.zeroone.star.parkmanage.entity.ParkingSpace;
import org.springframework.transaction.annotation.Transactional;

import javax.annotation.Resource;
import java.text.SimpleDateFormat;
import org.springframework.beans.BeanUtils;
import java.time.LocalDate;
import java.time.format.DateTimeFormatter;
import java.util.Objects;

import com.zeroone.star.parkmanage.entity.ParkingArea;
import com.zeroone.star.parkmanage.entity.COrders;
import com.zeroone.star.parkmanage.entity.UnitemLog;

@Slf4j
@Service
public class OwnerVehicleServiceImpl extends ServiceImpl<OwnerVehicleMapper, OwnerCar> implements OwnerVehicleService {

    private static final Integer HEAD_ROWS = 2;
    @Autowired
    private OwnerVehicleMapper ownerVehicleMapper;

    @Override
    public String selectUserIdByOwnerId(String ownerId) {
        return ownerVehicleMapper.selectUserIdByOwnerId(ownerId);
    }

    @Value("${spring.application.name}")
    private String serviceName;
    @Resource
    private EasyExcelComponent easyExcelComponent;

    @Resource
    private OwnerVehicleExportMapper ownerVehicleExportMapper;

    @Autowired
    private ParkingSpaceMapper parkingSpaceMapper;

    /**
     * 导出车辆数据
     * @param query 筛选条件 (使用CarQuery)
     * @return
     */
    @Override
    public byte[] triggerExport(CarQuery query) {
        log.info("开始导出车辆数据，查询条件：{}", query);

        ByteArrayOutputStream out = new ByteArrayOutputStream();

        try {
            // 1. 获取需要导出的数据 (可能为空)
            List<ExportVehicleVO> exportData = getExportVehicleData(query);

            // 即使数据为空也继续导出，EasyExcel会只写表头
            if (exportData == null || exportData.isEmpty()) {
                // 创建一个只包含表头的空对象列表
                exportData = new ArrayList<>();
                // 添加一个空对象，确保表头显示
                exportData.add(new ExportVehicleVO());
                log.warn("未查询到需要导出的车辆数据，将导出空文件（仅表头）");
            } else {
                log.info("查询到{}条车辆数据待导出", exportData.size());
            }

            // 2. 生成Excel文件到内存输出流
            easyExcelComponent.export("业主车辆数据", out, ExportVehicleVO.class, exportData);
            log.info("Excel文件生成成功到内存流");

            // 3. 返回字节数组
            return out.toByteArray();

        } catch (IOException e) {
            log.error("文件处理异常", e);
            // 导出失败时返回错误信息字节数组
            return ("导出失败：文件处理异常: " + e.getMessage()).getBytes(java.nio.charset.StandardCharsets.UTF_8);
        } catch (Exception e) {
            log.error("导出过程中发生异常", e);
            // 导出失败时返回错误信息字节数组
            return ("导出失败：发生内部错误: " + e.getMessage()).getBytes(java.nio.charset.StandardCharsets.UTF_8);
        } finally {
            // 关闭流
            try {
                if (out != null) {
                    out.close();
                }
            } catch (IOException e) {
                log.error("关闭ByteArrayOutputStream异常", e);
            }
        }
    }

    /**
     * 获取导出数据
     * @param query 筛选条件 (使用CarQuery)
     * @return
     */
    @Override
    public List<ExportVehicleVO> getExportVehicleData(CarQuery query) {
        log.debug("开始查询导出数据，查询条件：{}", query);
//        log.debug("CarQuery state value: {}, type: {}", query.getState(), query.getState() != null ? query.getState().getClass().getName() : "null");

        List<VehicleDO> poList = ownerVehicleExportMapper.selectVehiclesForExport(query);
        if (poList == null || poList.isEmpty()) {
            log.warn("未查询到车辆数据");
            return new ArrayList<>();
        }
        log.debug("查询到{}条原始数据", poList.size());

        // 转换 DO 到 VO 并合并数据
        List<ExportVehicleVO> exportVOList = new ArrayList<>();
        SimpleDateFormat sdf = new SimpleDateFormat("yyyy-MM-dd HH:mm:ss");

        for (VehicleDO po : poList) {
            ExportVehicleVO vo = new ExportVehicleVO();

            // 映射基本字段，使用ExportVehicleDO中定义的字段名
            vo.setCarNumber(po.getCarNumber()); // 从carNumber获取车牌号
            vo.setCarBrand(po.getCarBrand());
            vo.setCarTypeName(po.getCarTypeName());
            vo.setCarColor(po.getCarColor());
            vo.setStatus(po.getStatus()); // 从status获取状态
            vo.setRemark(po.getRemark());
            vo.setRoom(po.getRoom()); // 从room获取房屋号

            // 合并业主信息: 姓名(电话)
            StringBuilder ownerInfo = new StringBuilder();
            if (po.getOwnerName() != null) {
                ownerInfo.append(po.getOwnerName());
            }
            if (po.getOwnerTel() != null) {
                if (ownerInfo.length() > 0) {
                    ownerInfo.append("(");
                }
                ownerInfo.append(po.getOwnerTel());
                if (ownerInfo.length() > 0 && ownerInfo.indexOf("(") > -1) {
                    ownerInfo.append(")");
                }
            }
            vo.setOwnerInfo(ownerInfo.toString());

            // 合并车位信息: 区域-编号
            StringBuilder parkingSpace = new StringBuilder();
            if (po.getAreaNum() != null) {
                parkingSpace.append(po.getAreaNum());
            }
            if (po.getParkingSpaceNum() != null) {
                if (parkingSpace.length() > 0) {
                    parkingSpace.append("-");
                }
                parkingSpace.append(po.getParkingSpaceNum());
            }
            vo.setParkingSpaceInfo(parkingSpace.toString());

            // 合并有效期: 开始时间--结束时间
            StringBuilder validityPeriod = new StringBuilder();
            if (po.getStartTime() != null) {
                try {
                    validityPeriod.append(sdf.format(po.getStartTime()));
                } catch (Exception e) {
                    log.error("格式化开始时间失败", e);
                }
            }
            if (po.getEndTime() != null) {
                if (validityPeriod.length() > 0) {
                    validityPeriod.append("--");
                }
                try {
                    validityPeriod.append(sdf.format(po.getEndTime()));
                } catch (Exception e) {
                    log.error("格式化结束时间失败", e);
                }
            }
            vo.setValidityPeriod(validityPeriod.toString());

            // 成员车辆数量转换为"是/否"
            try {
                int count = Integer.parseInt(po.getMemberVehicle());
                vo.setMemberVehicle(count > 0 ? "是" : "否");
            } catch (NumberFormatException e) {
                vo.setMemberVehicle("否");
                log.warn("成员车辆数量转换失败，原始值: {}", po.getMemberVehicle());
            }

            exportVOList.add(vo);
        }

        log.debug("数据转换完成，转换后数据量：{}", exportVOList.size());
        return exportVOList;
    }


    /**
     * 根据车辆ID获取车辆信息
     * @param carId 车辆ID
     * @return
     */
    @Override
    public OwnerVehicleVO getVehicleInfoByCarId(String carId) {
        // 调用Mapper根据车辆ID查询车辆信息
       VehicleDO vehicleDO = ownerVehicleMapper.getVehicleInfoByCarId(carId);

        // 将DO对象转换为VO对象
        if (vehicleDO == null) {
            return null;
        }
        OwnerVehicleVO vehicleVO = new OwnerVehicleVO();

        // 使用BeanUtils进行属性复制
        BeanUtils.copyProperties(vehicleDO, vehicleVO);

        // 手动设置或覆盖VO中的字段，以确保正确映射和格式化

        // 格式化时间字段
        SimpleDateFormat sdf = new SimpleDateFormat("yyyy-MM-dd HH:mm:ss");
        if (vehicleDO.getStartTime() != null) {
            vehicleVO.setStartTime(sdf.format(vehicleDO.getStartTime()));
        }
        if (vehicleDO.getEndTime() != null) {
            vehicleVO.setEndTime(sdf.format(vehicleDO.getEndTime()));
        }

        // 设置从Mapper获取的其他字段

        vehicleVO.setLeaseTypeName(vehicleDO.getLeaseTypeName());
        vehicleVO.setCarTypeName(vehicleDO.getCarTypeName());
        vehicleVO.setStatus(vehicleDO.getStatus()); // 状态名称
        vehicleVO.setParkingSpaceNum(vehicleDO.getParkingSpaceNum());
        vehicleVO.setCarNumber(vehicleDO.getCarNumber());
        vehicleVO.setCarBrand(vehicleDO.getCarBrand());
        vehicleVO.setCarColor(vehicleDO.getCarColor());
        vehicleVO.setRemark(vehicleDO.getRemark());
        vehicleVO.setPaName(vehicleDO.getPaName()); // 停车场名称/编号

        vehicleVO.setRoom(vehicleDO.getRoom()); // 设置room字段


        return vehicleVO;
    }

    @Override
    @Transactional(rollbackFor = Exception.class)
    public String importVehicleData(String tempFilePath) {
        log.info("开始导入车辆数据，文件路径：{}", tempFilePath);
        
        try {
            // 1. 使用EasyExcelComponent解析Excel
            List<ImportVehicleExcelVO> dataList = easyExcelComponent.parseExcel(tempFilePath, ImportVehicleExcelVO.class);
            if (dataList == null || dataList.isEmpty()) {
                log.warn("Excel文件为空");
                return "数据为空";
            }

            // 打印读取到的数据
            for (ImportVehicleExcelVO importVehicleExcelVO : dataList) {
                System.out.println(importVehicleExcelVO.toString());
            }
            
            log.info("成功读取Excel数据，共{}条记录", dataList.size());
            
            // 2. 数据验证和保存
            int successCount = 0;
            int failureCount = 0;
            List<ImportFailureDetail> failureDetails = new ArrayList<>();
            
            // 跳过表头，从第2行开始处理数据
            for (int i = 1; i < dataList.size(); i++) {
                ImportVehicleExcelVO data = dataList.get(i);
                int rowIndex = i + 2; // Excel从第2行开始是数据
                log.info("正在处理第{}行数据: {}", rowIndex, data);
                
                StringBuilder errorMsg = new StringBuilder();
                if(data==null){
                    errorMsg.append("这行数据为空");
                    continue;
                }

                // 2.1 数据非空校验
                if (com.baomidou.mybatisplus.core.toolkit.StringUtils.isBlank(data.getCarNumber())) {
                    errorMsg.append("车牌号不能为空;");
                }
                if (com.baomidou.mybatisplus.core.toolkit.StringUtils.isBlank(data.getOwnerName())) {
                    errorMsg.append("业主姓名不能为空;");
                }
                if (com.baomidou.mybatisplus.core.toolkit.StringUtils.isBlank(data.getPhoneNumber())) {
                    errorMsg.append("业主手机号不能为空;");
                }
                if (com.baomidou.mybatisplus.core.toolkit.StringUtils.isBlank(data.getParkingLot())) {
                    errorMsg.append("停车场区域不能为空;");
                }
                if (com.baomidou.mybatisplus.core.toolkit.StringUtils.isBlank(data.getParkingSpace())) {
                    errorMsg.append("车位编号不能为空;");
                }
                if (com.baomidou.mybatisplus.core.toolkit.StringUtils.isBlank(data.getCarType())) {
                    errorMsg.append("车辆类型不能为空;");
                }
                if (com.baomidou.mybatisplus.core.toolkit.StringUtils.isBlank(data.getLeaseType())) {
                    errorMsg.append("租赁类型不能为空;");
                }
                
                // 2.2 日期格式校验
                try {
                    DateTimeFormatter formatter = DateTimeFormatter.ofPattern("yyyy/M/dd");
                    if (data.getStartTime() != null) {
                        LocalDate.parse(data.getStartTime(), formatter);
                    }
                    if (data.getEndTime() != null) {
                        LocalDate.parse(data.getEndTime(), formatter);
                    }
                } catch (Exception e) {
                    errorMsg.append("日期格式不正确，请使用yyyy/M/dd格式;");
                }
                
                if (errorMsg.length() > 0) {
                    failureCount++;
                    failureDetails.add(new ImportFailureDetail(rowIndex, errorMsg.toString()));
                    log.error("第{}行数据验证失败: {}", rowIndex, errorMsg.toString());
                    continue;
                }
                
                // 2.3 业务校验
                try {
                    // 2.3.1 验证业主信息
                    BuildingOwner owner = ownerVehicleMapper.getOwnerByNameAndTel(data.getOwnerName(), data.getPhoneNumber());
                    if (owner == null) {
                        errorMsg.append("业主信息不存在;");
                    }
                    
                    // 2.3.2 验证车位信息
                    ParkingSpace parkingSpace = null;
                    if (errorMsg.length() == 0) {
                        parkingSpace = ownerVehicleMapper.getParkingSpaceByNums(data.getParkingLot(), data.getParkingSpace());
                        if (parkingSpace == null) {
                            // 如果车位不存在，尝试创建
                            String communityId = owner.getCommunityId();
                            ParkingArea existingParkingArea = ownerVehicleMapper.getParkingAreaByNumAndCommunityId(data.getParkingLot(), communityId);
                            
                            String paId;
                            if (existingParkingArea != null) {
                                log.info("停车场已存在，使用现有停车场：{}", existingParkingArea.getPaId());
                                paId = existingParkingArea.getPaId();
                            } else {
                                log.info("停车场不存在，创建新的停车场");
                                paId = IdUtil.getSnowflakeNextIdStr();
                                ParkingArea newParkingArea = new ParkingArea();
                                newParkingArea.setPaId(paId);
                                newParkingArea.setNum(data.getParkingLot());
                                newParkingArea.setRemark("导入数据");
                                newParkingArea.setCommunityId(communityId);
                                newParkingArea.setStatusCd("0");
                                newParkingArea.setTypeCd(data.getParkingLotType()); // 设置停车场类型为普通停车场
                                ownerVehicleMapper.insertParkingArea(newParkingArea);
                                log.info("新的停车场创建成功：{}", paId);
                            }
                            
                            // 创建新车位
                            String psId = IdUtil.getSnowflakeNextIdStr();
                            ParkingSpace newParkingSpace = new ParkingSpace();
                            newParkingSpace.setPsId(psId);
                            newParkingSpace.setRemark("导入数据");
                            newParkingSpace.setCommunityId(communityId);
                            newParkingSpace.setNum(data.getParkingSpace());
                            newParkingSpace.setPaId(paId);
                            newParkingSpace.setState("F"); // 默认为空闲
                            newParkingSpace.setStatusCd("0");
                            newParkingSpace.setParkingType("1"); // 设置为普通车位
                            newParkingSpace.setArea(BigDecimal.valueOf(1.00)); // 设置area字段默认值
                            ownerVehicleMapper.insertParkingSpace(newParkingSpace);
                            log.info("新的车位创建成功：{}", psId);
                            
                            parkingSpace = newParkingSpace;
                        } else if (ownerVehicleMapper.checkParkingSpaceOccupiedActive(parkingSpace.getPsId()) > 0) {
                            errorMsg.append("车位已被占用;");
                        }
                    }
                    
                    // 2.3.3 验证车牌号
                    if (errorMsg.length() == 0) {
                        // 检查车牌号是否已存在
                        int carCount = ownerVehicleMapper.checkCarNumberExistsActive(data.getCarNumber());
                        if (carCount > 0) {
                            // 如果车牌号已存在，检查是否是同一业主
                            OwnerCar existingCar = ownerVehicleMapper.getCarByNumberAndOwner(data.getCarNumber(), owner.getMemberId());
                            if (existingCar == null) {
                                errorMsg.append("车牌号已被其他业主使用;");
                            } else {
                                log.info("车牌号已存在，属于同一业主，允许更新");
                            }
                        }
                    }
                    
                    if (errorMsg.length() > 0) {
                        failureCount++;
                        failureDetails.add(new ImportFailureDetail(rowIndex, errorMsg.toString()));
                        log.error("第{}行业务校验失败: {}", rowIndex, errorMsg.toString());
                        continue;
                    }
                    
                    // 2.4 保存数据
                    OwnerCar ownerCar = new OwnerCar();
                    ownerCar.setCarId(IdUtil.getSnowflakeNextIdStr());
                    ownerCar.setBId(IdUtil.getSnowflakeNextIdStr());
                    ownerCar.setMemberId(IdUtil.getSnowflakeNextIdStr());
                    ownerCar.setPsId(parkingSpace.getPsId());
                    ownerCar.setCarNum(data.getCarNumber());
                    ownerCar.setCarType(data.getCarType());
                    ownerCar.setLeaseType(data.getLeaseType());
                    ownerCar.setRemark("");
                    ownerCar.setCarBrand(data.getCarBrand());
                    ownerCar.setCarColor(data.getColor());
                    
                    // 设置起止时间
                    try {
                        DateTimeFormatter formatter = DateTimeFormatter.ofPattern("yyyy/M/dd");
                        if (data.getStartTime() != null) {
                            LocalDate localDate = LocalDate.parse(data.getStartTime(), formatter);
                            ownerCar.setStartTime(localDate.atStartOfDay());
                        }
                        if (data.getEndTime() != null) {
                            LocalDate localDate = LocalDate.parse(data.getEndTime(), formatter);
                            ownerCar.setEndTime(localDate.atStartOfDay());
                        }
                    } catch (Exception e) {
                        log.error("日期格式转换失败", e);
                        throw new RuntimeException("日期格式转换失败");
                    }
                    
                    if (owner != null) {
                        ownerCar.setOwnerId(owner.getMemberId());
                        ownerCar.setUserId(owner.getUserId());
                        ownerCar.setCommunityId(owner.getCommunityId());
                    }
                    
                    ownerCar.setState("1001");
                    ownerCar.setStatusCd("0");
                    
                    boolean saved = this.save(ownerCar);
                    if (saved) {
                        // 生成业务订单
                        String orderId = IdUtil.getSnowflakeNextIdStr();
                        COrders order = new COrders();
                        order.setOrderId(orderId);
                        order.setBId(ownerCar.getBId());
                        order.setAppId("8000418004"); // 设置固定的应用ID
                        order.setOrderTypeCd("D"); // 设置订单类型为D
                        order.setStatusCd("C"); // 设置状态为C
                        order.setUserId(ownerCar.getUserId()); // 设置用户ID
                        order.setRequestTime(LocalDateTime.now().format(DateTimeFormatter.ofPattern("yyyyMMddHHmmss"))); // 设置请求时间
                        order.setCreateTime(LocalDateTime.now()); // 设置创建时间
                        order.setFinishTime(LocalDate.now()); // 设置完成时间
                        order.setRemark("车辆导入订单"); // 设置备注
                        ownerVehicleMapper.insertOrder(order);
                        
                        // 记录操作日志
                        UnitemLog unitemLog = new UnitemLog();
                        unitemLog.setBId(ownerCar.getBId());
                        unitemLog.setOperateContent("导入车辆数据：" + data.getCarNumber());
                        unitemLog.setStatusCd("0");
                        unitemLog.setServiceName(serviceName);
                        unitemLog.setOId(orderId);
                        ownerVehicleMapper.insertLog(unitemLog);
                        
                        successCount++;
                        log.info("第{}行数据保存成功", rowIndex);
                    } else {
                        failureCount++;
                        failureDetails.add(new ImportFailureDetail(rowIndex, "数据保存失败"));
                        log.error("第{}行数据保存失败", rowIndex);
                    }
                    
                } catch (Exception e) {
                    failureCount++;
                    failureDetails.add(new ImportFailureDetail(rowIndex, "处理数据时发生异常: " + e.getMessage()));
                    log.error("第{}行数据处理异常", rowIndex, e);
                }
            }
            
            // 3. 返回处理结果
            if (failureCount > 0) {
                if (failureCount == dataList.size() - 1) { // 减去表头
                    if (failureDetails.stream().allMatch(detail -> detail.getErrorMessage().contains("业主信息不存在"))) {
                        return "业主不存在";
                    }
                    return "数据存在异常请检查文件";
                }
                return String.format("部分导入成功，成功：%d，失败：%d", successCount, failureCount);
            }
            
            return "全部导入成功";
            
        } catch (Exception e) {
            log.error("导入过程中发生异常", e);
            return "数据存在异常请检查文件";
        }
    }
    /**
     * 删除车辆
     * @param carId 车辆ID
     * @return 删除结果信息（成功/失败原因）
     */
    @Transactional(rollbackFor = Exception.class)
    public String removeVehicle(String carId) {
        OwnerCar ownerCar = ownerVehicleMapper.selectById(carId);
        if(ownerCar == null){
             return  "车辆不存在";
        }
        String psId = ownerCar.getPsId();
        ParkingSpace parkingSpace = parkingSpaceMapper.selectById(psId);
        if(!parkingSpace.getState().equals("F")){
            ParkingSpace newPs = new ParkingSpace();
            newPs.setState("F");
            newPs.setPsId(psId);
            int res = parkingSpaceMapper.updateById(newPs);
            if(res != 1){
                return "修改车位状态时出现异常";
            }
        }
        ownerCar.setStatusCd("1");
        int updateRes = ownerVehicleMapper.updateById(ownerCar);
        if(updateRes != 1){
             return "删除车辆时出现异常";
        }
        return "删除车辆成功";
    }

    /**
     * 释放车位
     * @param   carId 车辆ID
     * @return 释放车位结果信息（成功/失败原因）
     */
    @Transactional(rollbackFor = Exception.class)
    public String updateOwnerVehicleByReleaseParkingSpace(String carId) {
        OwnerCar ownerCar = ownerVehicleMapper.selectById(carId);
        if(ownerCar == null){
             return  "车辆不存在";
        }
        String psId = ownerCar.getPsId();
        ParkingSpace parkingSpace = parkingSpaceMapper.selectById(psId);
        parkingSpace.setState("F");
        int res = parkingSpaceMapper.updateById(parkingSpace);
        if(res < 1){
            return  "修改车位状态时出现异常";
        }
        ownerCar.setState("3003");
        int updateRes = ownerVehicleMapper.updateById(ownerCar);
        if(updateRes < 1){
            return  "修改车辆状态时出现异常";
        }
        return "释放车位成功";
    }

    /**
     * 续租车位
     * @param dto 续租车位参数
     * @return 续租车位结果信息（成功/失败原因）
     */
    @Transactional(rollbackFor = Exception.class)
    public String updateOwnerVehicleByRenewParkingSpaceLease(RenewParkingSpaceLeaseDTO dto) {
        OwnerCar ownerCar = ownerVehicleMapper.selectById(dto.getCarId());
        if(ownerCar == null){
             return  "车辆不存在";
        }
        String psId = dto.getPsId();
        ParkingSpace parkingSpace = parkingSpaceMapper.selectById(psId);
        if(!parkingSpace.getState().equals("F")){
            return "车位不是空闲状态，不能续租";
        }
        parkingSpace.setState("H");
        int res = parkingSpaceMapper.updateById(parkingSpace);
        if(res < 1){
            return "修改车位状态时出现异常";
        }
        ownerCar.setPsId(psId);
        if(dto.getStartTime() != null ){
            ownerCar.setStartTime(dto.getStartTime());
        }
        if(dto.getEndTime() != null){
            ownerCar.setEndTime(dto.getEndTime());
        }
        ownerCar.setState("1001");
        int updateRes = ownerVehicleMapper.updateById(ownerCar);
        if(updateRes < 1)  {
            return "修改车辆信息时出现异常";
        }
        return "续租车位成功";
    }
}
