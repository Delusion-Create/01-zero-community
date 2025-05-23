package com.zeroone.star.project.j7.parkmanage;

import cn.hutool.db.Page;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j7.parkmanage.ownervehicle.AddCarDTO;
import com.zeroone.star.project.dto.j7.parkmanage.ownervehicle.CarDTO;
import com.zeroone.star.project.query.j7.parkmanage.ownervehicle.CarQuery;
import com.zeroone.star.project.vo.JsonVO;

/**
 * @author neko
 * #Description：业主车辆apis
 * #Date: 2025/5/19 17:55
 */
public interface OwnerVehicleApis {

    /**
     * 分页查询车辆列表
     * @param carQuery 查询数据对象
     * @return 查询结果
     */
    JsonVO<PageDTO<CarDTO>> queryCarList(CarQuery carQuery);

    /**
     *  添加车辆
     * @param addCarDTO 添加车辆数据对象
     * @return 添加结果
     */
    JsonVO<String> addCar(AddCarDTO addCarDTO);

    /**
     * 修改车辆
     * @param carDTO 修改车辆数据对象
     * @return 修改结果
     */
    JsonVO<String> modifyCar(CarDTO carDTO);
}
