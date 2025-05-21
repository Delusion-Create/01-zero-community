package com.zeroone.star.parkmanage.controller;

import com.zeroone.star.project.dto.j7.parkmanage.parkingapply.ReviewApplicationDTO;
import com.zeroone.star.project.j7.parkmanage.ParkingApplyApis;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.PutMapping;
import org.springframework.web.bind.annotation.RequestBody;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

/**
 * @author neko
 * #Description：车位申请控制器
 * #Date: 2025/5/19 18:23
 */
@RestController
@RequestMapping("/park-manage/parking-apply")
@Api(tags = "车位申请")
public class ParkingApplyController implements ParkingApplyApis {

    @ApiOperation(value = "审核申请")
    @PutMapping("review")
    @Override
    public JsonVO<String> reviewApplication(@RequestBody ReviewApplicationDTO reviewApplicationDTO) {
        return null;
    }
}
