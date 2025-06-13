package com.zeroone.star.patrolmgt.service;

import com.zeroone.star.project.j8.patrolmgt.plan.dto.InspectionPlanDTO;
import com.zeroone.star.project.j8.patrolmgt.plan.dto.InspectionPlanModifyDTO;


public interface InspectionPlanService {
    void addInspectionPlan(InspectionPlanDTO inspectionPlanDTO);

    void updateInspectionPlan(InspectionPlanModifyDTO inspectionPlanModifyDTO);

    void updateInspectionPlanState(String inspectionPlanId, String state);

    void removeInspectionPlan(String inspectionPlanId);
}
