package com.zeroone.star.parkmanage.service.impl;

import com.alibaba.excel.EasyExcel;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.parkmanage.entity.OwnerCar;
import com.zeroone.star.parkmanage.mapper.OwnerVehicleExportMapper;
import com.zeroone.star.parkmanage.mapper.OwnerVehicleMapper;
import com.zeroone.star.parkmanage.service.OwnerVehicleService;
import com.zeroone.star.project.components.easyexcel.EasyExcelComponent;
import com.zeroone.star.project.query.j7.parkmanage.ownervehicle.CarQuery;
import com.zeroone.star.project.vo.j7.parkmanage.ownervehicle.ImportVehicleResultVO;
import com.zeroone.star.project.vo.j7.parkmanage.ownervehicle.OwnerVehicleVO;
import lombok.extern.slf4j.Slf4j;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;
import com.zeroone.star.project.vo.j7.parkmanage.ownervehicle.ExportVehicleVO;

import java.io.InputStream;
import java.util.List;
import java.util.ArrayList;
import java.io.IOException;
import java.io.ByteArrayOutputStream;
import com.zeroone.star.parkmanage.entity.VehicleDO;

import javax.annotation.Resource;
import java.text.SimpleDateFormat;
import org.springframework.beans.BeanUtils;

@Slf4j
@Service
public class OwnerVehicleServiceImpl extends ServiceImpl<OwnerVehicleMapper, OwnerCar> implements OwnerVehicleService {

    @Autowired
    private OwnerVehicleMapper ownerVehicleMapper;

    @Override
    public String selectUserIdByOwnerId(String ownerId) {
        return ownerVehicleMapper.selectUserIdByOwnerId(ownerId);
    }

    @Resource
    private EasyExcelComponent easyExcelComponent;

    @Resource
    private OwnerVehicleExportMapper ownerVehicleExportMapper;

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
        log.debug("CarQuery state value: {}, type: {}", query.getState(), query.getState() != null ? query.getState().getClass().getName() : "null");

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
    public ImportVehicleResultVO importVehicle(InputStream inputStream) {
        //  TODO: 实现导入逻辑
        // 使用Excel工具读取文件内容，例如EasyExcel


        //检验内容是否合法



        //检验数据是否重复


        //插入数据库

        return null;
    }
}
