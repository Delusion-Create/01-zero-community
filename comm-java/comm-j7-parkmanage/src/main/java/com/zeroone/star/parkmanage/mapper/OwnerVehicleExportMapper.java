package com.zeroone.star.parkmanage.mapper;

import com.zeroone.star.parkmanage.entity.ExportVehicleDO;
import com.zeroone.star.project.query.j7.parkmanage.ownervehicle.CarQuery;
import org.apache.ibatis.annotations.Mapper;
import org.apache.ibatis.annotations.Param;

import java.util.List;

/**
 * @author 岚图
 * #Description：业主车辆Mapper接口
 * #Date: 2025/5/22
 */
@Mapper
public interface OwnerVehicleExportMapper {

    /**
     * 根据条件查询导出车辆数据
     * @param query 查询条件 (CarQuery)
     * @return 包含导出字段的PO列表
     */
    List<ExportVehicleDO> selectVehiclesForExport(@Param("query") CarQuery query);

    // TODO: 添加其他业主车辆相关的Mapper方法（如分页查询、增删改等）
} 