package com.zeroone.star.project.j7.parkmanage;

import com.zeroone.star.project.dto.j7.parkmanage.ownervehicle.ModifyOwnerVehicleDTO;
import com.zeroone.star.project.dto.j7.parkmanage.parkingapply.ReviewApplicationDTO;
import com.zeroone.star.project.vo.JsonVO;

/**
 * @author neko
 * #Description：业主车辆apis
 * #Date: 2025/5/19 17:55
 */
public interface OwnerVehicleApis {
  /**
     * 修改业主车辆信息
     * @param modifyownermehicleDTO 修改业主车辆信息参数
     * @return 修改业主车辆信息结果
     */
    JsonVO<String> modifyOwnerVehicle(ModifyOwnerVehicleDTO modifyownermehicleDTO);
   /**
     * 删除业主车辆信息
     * @param car_id 车辆id
     * @return 删除业主车辆信息结果
     */
    JsonVO<String> deleteOwnerVehicle(String car_id);
}
