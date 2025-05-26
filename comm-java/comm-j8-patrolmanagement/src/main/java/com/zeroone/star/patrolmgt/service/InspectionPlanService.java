package com.zeroone.star.patrolmgt.service;

import com.baomidou.mybatisplus.core.metadata.IPage;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.baomidou.mybatisplus.extension.service.IService;
import com.zeroone.star.patrolmgt.entity.InspectionPlan;
import com.zeroone.star.patrolmgt.entity.InspectionPlanStaff;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j8.patrolmgt.plan.dto.PlanDTO;
import com.zeroone.star.project.j8.patrolmgt.plan.dto.PlanHeadDetailDTO;
import com.zeroone.star.project.j8.patrolmgt.plan.query.PlanQuery;


public interface InspectionPlanService{


    IPage<PlanDTO> queryPlanList(Page<InspectionPlan> page, PlanQuery query);

    PlanHeadDetailDTO getPlanDetail(String planId);
}
