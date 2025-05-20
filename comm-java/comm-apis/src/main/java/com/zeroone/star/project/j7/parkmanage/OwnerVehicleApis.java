package com.zeroone.star.project.j7.parkmanage;

import com.zeroone.star.project.query.j7.parkmanage.ownervehicle.OwnerVehicleQuery;
import com.zeroone.star.project.dto.j7.parkmanage.ownervehicle.ImportVehicleDTO;
import com.zeroone.star.project.vo.j7.parkmanage.ownervehicle.OwnerVehicleVO;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;
import org.springframework.web.multipart.MultipartFile;

/**
 * @author neko
 * #Description：业主车辆apis
 * #Date: 2025/5/19 17:55
 */
public interface OwnerVehicleApis {




    /**
     * 获取车辆信息
     * @param query
     * @return
     */
    JsonVO<OwnerVehicleVO> getOwnerVehicleInfo(@RequestBody OwnerVehicleQuery query);


    /**
     * 导入车辆
     * @param dto
     * @return
     */
    JsonVO<String> importVehicle(MultipartFile file);


    /**
     * 导出车辆
     * @param carNumber
     * @return
     */
    JsonVO<String> exportVehicle(@RequestParam(value = "carNumber", required = false, defaultValue = "AW2222") String carNumber);
}
