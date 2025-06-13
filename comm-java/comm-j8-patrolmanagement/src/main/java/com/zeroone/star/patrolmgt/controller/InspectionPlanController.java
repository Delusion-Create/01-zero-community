package com.zeroone.star.patrolmgt.controller;

import com.zeroone.star.patrolmgt.service.InspectionPlanService;
import com.zeroone.star.project.j8.patrolmgt.plan.InspectionPlanApis;
import com.zeroone.star.project.j8.patrolmgt.plan.dto.InspectionPlanDTO;
import com.zeroone.star.project.j8.patrolmgt.plan.dto.InspectionPlanModifyDTO;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.ResultStatus;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

@RestController
@RequestMapping("/patrolmgt")
@Api(tags = "巡检计划")
public class InspectionPlanController implements InspectionPlanApis {

    private final InspectionPlanService inspectionPlanService;

    public InspectionPlanController(InspectionPlanService inspectionPlanService) {
        this.inspectionPlanService = inspectionPlanService;
    }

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
    public JsonVO<ResultStatus> modifyInspectionPlan(@RequestBody InspectionPlanModifyDTO inspectionPlanModifyDTO) {
        inspectionPlanService.updateInspectionPlan(inspectionPlanModifyDTO);
        return JsonVO.success(ResultStatus.SUCCESS);
    }

    @ApiOperation(value = "删除巡检计划")
    @DeleteMapping("/remove-inspection-plan/{inspectionPlanId}")
    @Override
    public JsonVO<ResultStatus> removeInspectionPlan(@PathVariable String inspectionPlanId) {
        inspectionPlanService.removeInspectionPlan(inspectionPlanId);
        return JsonVO.success(ResultStatus.SUCCESS);
    }

    @ApiOperation(value = "停用巡检计划")
    @GetMapping("/modify-inspection-plan-state")
    @Override
    public JsonVO<ResultStatus> modifyInspectionPlanState(@RequestParam String inspectionPlanId, @RequestParam String state) {
        inspectionPlanService.updateInspectionPlanState(inspectionPlanId,state);
        return JsonVO.success(ResultStatus.SUCCESS);
    }
}
