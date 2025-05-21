package com.zeroone.star.parkmanage.controller;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j7.parkmanage.parkingapply.AddApplyDTO;
import com.zeroone.star.project.dto.j7.parkmanage.parkingapply.ReviewApplicationDTO;
import com.zeroone.star.project.j7.parkmanage.ParkingApplyApis;
import com.zeroone.star.project.query.j7.parkmanage.parkingapply.GetParkingApplyQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

/**
 * @author neko
 * #Description：车位申请控制器
 * #Date: 2025/5/19 18:23
 */
@RestController
@RequestMapping("/park-manage/parking-apply")
@Api(tags = "车位申请")
public class ParkingApplyController implements ParkingApplyApis {

    @ApiOperation(value = "查询申请列表")
    @GetMapping("AddApply")
    @Override
    public JsonVO<PageDTO<AddApplyDTO>> queryParkingApplyQuery(GetParkingApplyQuery query){
        return null;
    }


    @ApiOperation(value = "审核申请")
    @PutMapping("review")
    @Override
    public JsonVO<String> reviewApplication(@RequestBody ReviewApplicationDTO reviewApplicationDTO) {
        return null;
    }
}
