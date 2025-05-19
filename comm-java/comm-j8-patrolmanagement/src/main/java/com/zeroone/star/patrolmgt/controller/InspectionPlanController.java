package com.zeroone.star.patrolmgt.controller;

import com.zeroone.star.project.j8.patrolmgt.plan.InspectionPlanApis;
import com.zeroone.star.project.j8.patrolmgt.plan.dto.InspectionPlanDTO;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

@RestController
@RequestMapping("/patrolmgt")
public class InspectionPlanController implements InspectionPlanApis {
    @ApiOperation(value = "添加巡检计划")
    @PostMapping("/add-inspection-plan")
    @Override
    public JsonVO<String> addInspectionPlan(InspectionPlanDTO inspectionPlanDTO) {
        return null;
    }

    @ApiOperation(value = "修改巡检计划")
    @PostMapping("/update-inspection-plan")
    @Override
    public JsonVO<String> updateInspectionPlan(InspectionPlanDTO inspectionPlanDTO) {
        return null;
    }

    @ApiOperation(value = "删除巡检计划")
    @DeleteMapping("/delete-inspection-plan")
    @Override
    public JsonVO<String> deleteInspectionPlan(String id) {
        return null;
    }

    @ApiOperation(value = "停用巡检计划")
    @GetMapping("/update-inspection-plan-state")
    @Override
    public JsonVO<String> updateInspectionPlanState(String id, String state) {
        return null;
    }
}
