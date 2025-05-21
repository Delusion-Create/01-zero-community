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

    JsonVO<String> modifyOwnerVehicle(ModifyOwnerVehicleDTO reviewApplicationDTO);

    JsonVO<String> deleteOwnerVehicle(String car_id);
}
