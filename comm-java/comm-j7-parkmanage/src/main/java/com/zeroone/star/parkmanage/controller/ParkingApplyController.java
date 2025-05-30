package com.zeroone.star.parkmanage.controller;

import com.zeroone.star.parkmanage.service.IParkingApplyService;
import com.zeroone.star.parkmanage.service.impl.MsParkingApplyMapper;
import com.zeroone.star.project.dto.j7.parkmanage.parkingapply.AddApplyDTO;
import com.zeroone.star.project.dto.j7.parkmanage.parkingapply.ApplyDTO;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j7.parkmanage.parkingapply.AddApplyDTO;
import com.zeroone.star.project.dto.j7.parkmanage.parkingapply.ReviewApplicationDTO;
import com.zeroone.star.project.j7.parkmanage.ParkingApplyApis;
import com.zeroone.star.project.query.j7.parkmanage.parkingapply.GetParkingApplyQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiImplicitParam;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

import javax.annotation.Resource;

/**
 * @author neko
 * #Description：车位申请控制器
 * #Date: 2025/5/19 18:23
 */
@RestController
@RequestMapping("/park-manage/parking-apply")
@Api(tags = "车位申请")
public class ParkingApplyController implements ParkingApplyApis {
    @Resource
    IParkingApplyService service;

    @Resource
    MsParkingApplyMapper ms;

    @ApiOperation(value = "添加申请")
    @PostMapping("add")
    @Override
    public JsonVO<String> addApply(@RequestBody AddApplyDTO addApplyDTO) {
        return null;
    }
    @ApiOperation(value = "修改申请")
    @PostMapping("modify")
    @Override
    public JsonVO<String> modifyApply(@RequestBody ApplyDTO applyDTO) {
        return null;
    }


    @ApiOperation(value = "删除申请")
    @DeleteMapping("remove")
    @ApiImplicitParam(name = "applyId", value = "申请id", required = true)
    @Override
    public JsonVO<String> removeApply(String applyId) {
        return null;
    }





    @ApiOperation(value = "获取申请列表（分页+条件）")
    @GetMapping("query")
    @Override
    public JsonVO<PageDTO<ApplyDTO>> queryParkingApplyQuery(GetParkingApplyQuery query,String id, String applyPersonName, String carBrand){
        PageDTO<ApplyDTO> result = service.queryParkingApplyQuery(query,id,applyPersonName,carBrand);

        // 返回成功响应
        return JsonVO.success(result);

    }


    @ApiOperation(value = "审核申请")
    @PutMapping("review")
    @Override
    public JsonVO<String> reviewApplication(@RequestBody ReviewApplicationDTO reviewApplicationDTO) {
        return null;
    }
}
