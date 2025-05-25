package com.zeroone.star.patrolmgt.service;

import com.baomidou.mybatisplus.extension.service.IService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j8.patrolmgt.plan.dto.PlanDTO;
import com.zeroone.star.project.j8.patrolmgt.plan.dto.PlanHeadDetailDTO;
import com.zeroone.star.project.j8.patrolmgt.plan.query.PlanQuery;


public interface InspectionPlanService extends IService<huboce_InspectionPlanStaff> {

    PageDTO<PlanDTO> queryPlanList(PlanQuery query);

    PlanHeadDetailDTO getPlanDetail(String planId);
}
