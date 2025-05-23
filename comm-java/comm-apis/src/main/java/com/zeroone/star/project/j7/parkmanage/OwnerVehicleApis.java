package com.zeroone.star.project.j7.parkmanage;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j7.parkmanage.ownervehicle.AddMemberVehicleDTO;
import com.zeroone.star.project.dto.j7.parkmanage.ownervehicle.MemberVehicleDTO;
import com.zeroone.star.project.dto.j7.parkmanage.ownervehicle.ModifyRecordDTO;
import com.zeroone.star.project.vo.JsonVO;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;
import com.zeroone.star.project.query.j7.parkmanage.ownervehicle.OwnerVehicleQuery;
import com.zeroone.star.project.dto.j7.parkmanage.ownervehicle.ImportVehicleDTO;
import com.zeroone.star.project.vo.j7.parkmanage.ownervehicle.OwnerVehicleVO;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;
import org.springframework.web.multipart.MultipartFile;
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
     * 获取车辆修改信息列表（条件+分页）
     * @param carId
     * @return
     */
    JsonVO<PageDTO<ModifyRecordDTO>> queryModifyRecordList(String carId);
    /**
     * 获取成员车辆信息（条件+分页）
     * @param carId
     * @return
     */
    JsonVO<PageDTO<MemberVehicleDTO>> queryMemberVehicleList(String carId);
    /**
     * 添加成员车辆
     * @param memberVehicleDTO
     * @return
     */
    JsonVO<MemberVehicleDTO> addMemberVehicle(AddMemberVehicleDTO memberVehicleDTO);





    /**
     * 获取车辆信息
     * @param query
     * @return
     */
    JsonVO<OwnerVehicleVO> getOwnerVehicleInfo(@RequestBody OwnerVehicleQuery query);


    /**
     * 导入车辆
     * @param file
     * @return
     */
    JsonVO<String> importVehicle(MultipartFile file);


    /**
     * 导出车辆
     * @param carNumber
     * @return
     */
    JsonVO<String> exportVehicle(@RequestParam(value = "carNumber", required = false, defaultValue = "AW2222") String carNumber);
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

    /**
     * 分页查询车辆列表
     * @param carQuery 查询数据对象
     * @return 查询结果
     */
    JsonVO<PageDTO<CarDTO>> queryCarList(CarQuery carQuery);
    /**
     * 删除车辆
     * @param carId 业主车辆id
     * @return 删除车辆返回的结果
     */
    JsonVO<String> removeOwnerVehicle(String carId);

    /**
     * 释放车位
     * @param carId 业主车辆id
     * @return 释放车位返回的结果
     */
    JsonVO<String> modifyOwnerVehicleByReleaseParkingSpace(String carId);

    /**
     * 续租车位
     * @param carId 业主车辆id
     * @return 续费车位返回的结果
     */
    JsonVO<String> modifyOwnerVehicleByRenewParkingSpaceLease(String carId);
}
