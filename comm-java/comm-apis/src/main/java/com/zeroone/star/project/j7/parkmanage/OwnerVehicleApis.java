package com.zeroone.star.project.j7.parkmanage;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j7.parkmanage.ownervehicle.AddMemberVehicleDTO;
import com.zeroone.star.project.dto.j7.parkmanage.ownervehicle.MemberVehicleDTO;
import com.zeroone.star.project.dto.j7.parkmanage.ownervehicle.ModifyRecordDTO;
import com.zeroone.star.project.vo.JsonVO;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

/**
 * @author neko
 * #Description：业主车辆apis
 * #Date: 2025/5/19 17:55
 */
public interface OwnerVehicleApis {
    JsonVO<PageDTO<ModifyRecordDTO>> queryModifyRecordList(String car_num);

    JsonVO<PageDTO<ModifyRecordDTO>> queryMemberVehicleList(String car_num);

    JsonVO<MemberVehicleDTO> addMemberVehicle(AddMemberVehicleDTO memberVehicleDTO);

}
