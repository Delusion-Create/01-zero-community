package com.zeroone.star.parkmanage.service.impl;

import com.zeroone.star.parkmanage.service.OwnerVehicleService;
import com.zeroone.star.project.query.j7.parkmanage.ownervehicle.CarQuery;
import com.zeroone.star.project.vo.j7.parkmanage.ownervehicle.ExportVehicleVO;
import com.zeroone.star.project.components.easyexcel.EasyExcelComponent;
import com.zeroone.star.project.vo.j7.parkmanage.ownervehicle.OwnerVehicleExportVO;
import lombok.extern.slf4j.Slf4j;
import org.springframework.stereotype.Service;
import java.util.List;
import java.util.ArrayList;
import java.io.IOException;
import java.io.ByteArrayOutputStream;
import com.zeroone.star.parkmanage.entity.ExportVehicleDO;
import com.zeroone.star.parkmanage.mapper.OwnerVehicleMapper;

import javax.annotation.Resource;
import java.text.SimpleDateFormat;

@Slf4j
@Service
public class OwnerVehicleServiceImpl implements OwnerVehicleService {

    @Resource
    private EasyExcelComponent easyExcelComponent;

    @Resource
    private OwnerVehicleMapper ownerVehicleMapper;

    @Override
    public byte[] triggerExport(CarQuery query) {
        log.info("开始导出车辆数据，查询条件：{}", query);
        ByteArrayOutputStream out = new ByteArrayOutputStream();

        try {
            // 1. 获取需要导出的数据
            List<ExportVehicleVO> exportData = getExportVehicleData(query);
            if (exportData == null || exportData.isEmpty()) {
                log.warn("未查询到需要导出的车辆数据");
                return null;
            }
            log.info("查询到{}条车辆数据待导出", exportData.size());

            // 2. 生成Excel文件到内存输出流
            easyExcelComponent.export("业主车辆数据", out, ExportVehicleVO.class, exportData);
            log.info("Excel文件生成成功到内存流");

            // 3. 返回字节数组
            return out.toByteArray();

        } catch (IOException e) {
            log.error("文件处理异常", e);
            return ("文件处理异常：" + e.getMessage()).getBytes();
        } catch (Exception e) {
            log.error("导出过程中发生异常", e);
            return ("导出过程中发生异常：" + e.getMessage()).getBytes();
        } finally {
            // 关闭流
            try {
                out.close();
            } catch (IOException e) {
                log.error("关闭ByteArrayOutputStream异常", e);
            } catch (NullPointerException e) {
                // 如果 out 为 null，忽略此异常
            }
        }
    }

    @Override
    public List<ExportVehicleVO> getExportVehicleData(CarQuery query) {
        log.debug("开始查询导出数据，查询条件：{}", query);
        List<ExportVehicleDO> poList = ownerVehicleMapper.selectVehiclesForExport(query);
        if (poList == null || poList.isEmpty()) {
            log.warn("未查询到车辆数据");
            return new ArrayList<>();
        }
        log.debug("查询到{}条原始数据", poList.size());

        // 转换 DO 到 VO 并合并数据
        List<ExportVehicleVO> exportVOList = new ArrayList<>();
        SimpleDateFormat sdf = new SimpleDateFormat("yyyy-MM-dd HH:mm:ss");
        
        for (ExportVehicleDO po : poList) {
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
} 