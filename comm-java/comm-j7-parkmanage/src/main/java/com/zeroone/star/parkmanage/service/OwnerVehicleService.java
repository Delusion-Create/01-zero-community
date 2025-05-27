package com.zeroone.star.parkmanage.service;

import com.baomidou.mybatisplus.extension.service.IService;
import com.zeroone.star.parkmanage.entity.OwnerCar;
import com.zeroone.star.project.query.j7.parkmanage.ownervehicle.CarQuery;
import com.zeroone.star.project.vo.j7.parkmanage.ownervehicle.ExportVehicleVO;

import java.util.List;

public interface OwnerVehicleService extends IService<OwnerCar> {

    /**
     * 获取添加车辆所需的userId
     * @param ownerId
     * @return 用户id
     */
    String selectUserIdByOwnerId(String ownerId);

    /**
     * 触发车辆导出任务
     * @param query 筛选条件 (使用CarQuery)
     * @return 生成的Excel文件字节数组
     */
    byte[] triggerExport(CarQuery query);

    /**
     * 根据条件获取需要导出的车辆数据 (内部方法)
     * @param query 筛选条件 (使用CarQuery)
     * @return 车辆导出数据列表
     */
    List<ExportVehicleVO> getExportVehicleData(CarQuery query);

    // TODO: 定义导入车辆数据的方法
    // TODO: 定义根据车牌号获取车辆基础信息的方法
}

