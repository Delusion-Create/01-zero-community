package com.zeroone.star.patrolmgt.service.impl;

import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.baomidou.mybatisplus.core.metadata.IPage;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.patrolmgt.entity.InspectionPlan;
import com.zeroone.star.patrolmgt.entity.InspectionPlanStaff;
import com.zeroone.star.patrolmgt.mapper.InspectionPlanMapper;
import com.zeroone.star.patrolmgt.service.InspectionPlanService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j8.patrolmgt.plan.dto.PlanDTO;
import com.zeroone.star.project.j8.patrolmgt.plan.dto.PlanHeadDetailDTO;
import com.zeroone.star.project.j8.patrolmgt.plan.query.PlanQuery;
import org.apache.commons.lang.StringUtils;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;
import org.springframework.transaction.annotation.Transactional;

import javax.annotation.Resource;


@Service
public class InspectionPlanServiceImpl implements InspectionPlanService {

    @Autowired
    private InspectionPlanMapper mapper;
    @Override
    @Transactional
    public IPage<PlanDTO> queryPlanList(Page<InspectionPlan> page, PlanQuery query) {

        return mapper.queryPlanList(page,query);
    }

    @Override
    @Transactional
    public PlanHeadDetailDTO getPlanDetail(String planId) {
        if (StringUtils.isEmpty(planId)) {
            return null;
        }

        return mapper.getPlanDetail(planId);
    }
}