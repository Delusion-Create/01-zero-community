package com.zeroone.star.patrolmgt.service;

import com.zeroone.star.project.j8.patrolmgt.plan.dto.InspectionPlanDTO;


public interface InspectionPlanService {
    void addInspectionPlan(InspectionPlanDTO inspectionPlanDTO);

    void updateInspectionPlan(InspectionPlanDTO inspectionPlanDTO);

    void updateInspectionPlanState(String id, String state);

    void removeInspectionPlan(String id);
}
