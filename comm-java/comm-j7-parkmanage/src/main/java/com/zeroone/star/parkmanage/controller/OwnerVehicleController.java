package com.zeroone.star.parkmanage.controller;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j7.parkmanage.ownervehicle.AddMemberVehicleDTO;
import com.zeroone.star.project.dto.j7.parkmanage.ownervehicle.MemberVehicleDTO;
import com.zeroone.star.project.dto.j7.parkmanage.ownervehicle.ModifyRecordDTO;
import com.zeroone.star.project.j7.parkmanage.OwnerVehicleApis;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

/**
 * @author neko
 * #Description：车位申请控制器
 * #Date: 2025/5/19 18:23
 */
@RestController
@RequestMapping("/park-manage/owner-vehicle")
@Api(tags = "业主车辆")
public class OwnerVehicleController implements OwnerVehicleApis {
    @ApiOperation(value = "查询汽车修改记录列表")
    @GetMapping("modify-record")
    @Override
    public JsonVO<PageDTO<ModifyRecordDTO>> queryModifyRecordList(String carNum) {
        return null;
    }
    @ApiOperation(value = "查询成员车辆记录列表")
    @GetMapping("member-vehicle")
    @Override
    public JsonVO<PageDTO<ModifyRecordDTO>> queryMemberVehicleList(String car_num) {
        return null;
    }
    @ApiOperation(value = "添加成员车辆")
    @GetMapping("add-member-vehicle")
    @Override
    public JsonVO<MemberVehicleDTO> addMemberVehicle(AddMemberVehicleDTO memberVehicleDTO) {
        return null;
    }


}
