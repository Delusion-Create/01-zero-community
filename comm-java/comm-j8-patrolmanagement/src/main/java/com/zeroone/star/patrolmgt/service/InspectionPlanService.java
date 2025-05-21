package com.zeroone.star.patrolmgt.service;

import com.baomidou.mybatisplus.extension.service.IService;
import com.zeroone.star.patrolmgt.entity.InspectionPlan;
import com.zeroone.star.project.j8.patrolmgt.plan.dto.InspectionPlanDTO;


public interface InspectionPlanService extends IService<InspectionPlan> {
    void addInspectionPlan(InspectionPlanDTO inspectionPlanDTO);

    void updateInspectionPlan(InspectionPlanDTO inspectionPlanDTO);

    void updateInspectionPlanState(String id, String state);

    void removeInspectionPlan(String id);
}
