package com.zeroone.star.patrolmgt.controller;

import com.zeroone.star.patrolmgt.service.InspectionPlanService;
import com.zeroone.star.project.j8.patrolmgt.plan.InspectionPlanApis;
import com.zeroone.star.project.j8.patrolmgt.plan.dto.InspectionPlanDTO;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.ResultStatus;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.web.bind.annotation.*;

@RestController
@RequestMapping("/patrolmgt")
@Api(tags = "巡检管理")
public class InspectionPlanController implements InspectionPlanApis {

    @Autowired
    private InspectionPlanService inspectionPlanService;

    @ApiOperation(value = "添加巡检计划")
    @PostMapping("/add-inspection-plan")
    @Override
    public JsonVO<ResultStatus> addInspectionPlan(@RequestBody InspectionPlanDTO inspectionPlanDTO) {
        inspectionPlanService.addInspectionPlan(inspectionPlanDTO);
        return JsonVO.success(ResultStatus.SUCCESS);
    }

    @ApiOperation(value = "修改巡检计划")
    @PutMapping("/modify-inspection-plan")
    @Override
    public JsonVO<ResultStatus> modifyInspectionPlan(@RequestBody InspectionPlanDTO inspectionPlanDTO) {
        inspectionPlanService.updateInspectionPlan(inspectionPlanDTO);
        return JsonVO.success(ResultStatus.SUCCESS);
    }

    @ApiOperation(value = "删除巡检计划")
    @DeleteMapping("/remove-inspection-plan/{id}")
    @Override
    public JsonVO<ResultStatus> removeInspectionPlan(@PathVariable String id) {
        inspectionPlanService.removeInspectionPlan(id);
        return JsonVO.success(ResultStatus.SUCCESS);
    }

    @ApiOperation(value = "停用巡检计划")
    @GetMapping("/modify-inspection-plan-state/{state}")
    @Override
    public JsonVO<ResultStatus> modifyInspectionPlanState(@RequestParam String id, @PathVariable String state) {
        inspectionPlanService.updateInspectionPlanState(id,state);
        return JsonVO.success(ResultStatus.SUCCESS);
    }
}
