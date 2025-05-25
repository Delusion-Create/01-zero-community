package com.zeroone.star.project.vo.j7.parkmanage.ownervehicle;

import com.alibaba.excel.annotation.ExcelProperty;
import lombok.Data;

@Data
public class ExportVehicleVO {
    
    @ExcelProperty("车牌号")
    private String carNumber;
    
    @ExcelProperty("成员车辆")
    private String memberVehicle;
    
    @ExcelProperty("房屋号")
    private String room;
    
    @ExcelProperty("车辆品牌")
    private String carBrand;
    
    @ExcelProperty("车辆类型")
    private String carTypeName;
    
    @ExcelProperty("颜色")
    private String carColor;
    
    @ExcelProperty("业主")
    private String ownerInfo; // 合并业主姓名和电话
    
    @ExcelProperty("车位")
    private String parkingSpaceInfo; // 合并车位区域和编号
    
    @ExcelProperty("有效期")
    private String validityPeriod; // 合并开始时间和结束时间
    
    @ExcelProperty("状态")
    private String status;
    
    @ExcelProperty("备注")
    private String remark;
} 