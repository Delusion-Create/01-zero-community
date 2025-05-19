package com.zeroone.star.patrolmgt.controller;

import com.zeroone.star.project.j8.patrolmgt.plan.InspectionPlanApis;
import com.zeroone.star.project.j8.patrolmgt.plan.dto.InspectionPlanDTO;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.ResultStatus;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

@RestController
@RequestMapping("/patrolmgt")
public class InspectionPlanController implements InspectionPlanApis {
    @ApiOperation(value = "添加巡检计划")
    @PostMapping("/add-inspection-plan")
    @Override
    public JsonVO<ResultStatus> addInspectionPlan(@RequestBody InspectionPlanDTO inspectionPlanDTO) {
        return JsonVO.success(ResultStatus.SUCCESS);
    }

    @ApiOperation(value = "修改巡检计划")
    @PostMapping("/modify-inspection-plan")
    @Override
    public JsonVO<ResultStatus> modifyInspectionPlan(@RequestBody InspectionPlanDTO inspectionPlanDTO) {
        return null;
    }

    @ApiOperation(value = "删除巡检计划")
    @DeleteMapping("/remove-inspection-plan")
    @Override
    public JsonVO<ResultStatus> removeInspectionPlan(String id) {
        return null;
    }

    @ApiOperation(value = "停用巡检计划")
    @GetMapping("/modify-inspection-plan-state")
    @Override
    public JsonVO<ResultStatus> modifyInspectionPlanState(String id, String state) {
        return null;
    }
}
