package com.zeroone.star.patrolmgt.service.impl;

import cn.hutool.core.bean.BeanUtil;
import com.baomidou.mybatisplus.core.conditions.query.LambdaQueryWrapper;
import com.baomidou.mybatisplus.core.conditions.update.LambdaUpdateWrapper;
import com.zeroone.star.patrolmgt.entity.InspectionPlan;
import com.zeroone.star.patrolmgt.entity.InspectionPlanStaff;
import com.zeroone.star.patrolmgt.mapper.InspectionPlanMapper;
import com.zeroone.star.patrolmgt.mapper.InspectionPlanStaffMapper;
import com.zeroone.star.patrolmgt.service.InspectionPlanService;
import com.zeroone.star.project.j8.patrolmgt.plan.dto.InspectionPlanDTO;
import com.zeroone.star.project.j8.patrolmgt.plan.dto.InspectionPlanModifyDTO;
import org.springframework.stereotype.Service;

@Service
public class InspectionPlanServiceImpl implements InspectionPlanService {

    private final InspectionPlanMapper inspectionPlanMapper;

    private final InspectionPlanStaffMapper inspectionPlanStaffMapper;

    public InspectionPlanServiceImpl(InspectionPlanMapper inspectionPlanMapper, InspectionPlanStaffMapper inspectionPlanStaffMapper) {
        this.inspectionPlanMapper = inspectionPlanMapper;
        this.inspectionPlanStaffMapper = inspectionPlanStaffMapper;
    }

    @Override
    public void addInspectionPlan(InspectionPlanDTO inspectionPlanDTO) {
        InspectionPlan plan = BeanUtil.copyProperties(inspectionPlanDTO, InspectionPlan.class);
        plan.setState("2020025");
        inspectionPlanMapper.insert(plan);
        InspectionPlanStaff staff = BeanUtil.copyProperties(inspectionPlanDTO, InspectionPlanStaff.class);
        // TODO 有多名巡检人员，需要批量更新
        staff.setInspectionPlanId(plan.getInspectionPlanId());
        inspectionPlanStaffMapper.insert(staff);
    }

    @Override
    public void updateInspectionPlan(InspectionPlanModifyDTO inspectionPlanModifyDTO) {
        InspectionPlan plan = BeanUtil.copyProperties(inspectionPlanModifyDTO, InspectionPlan.class);
        inspectionPlanMapper.updateById(plan);
        InspectionPlanStaff staff = BeanUtil.copyProperties(inspectionPlanModifyDTO, InspectionPlanStaff.class);
        LambdaQueryWrapper<InspectionPlanStaff> wrapper = new LambdaQueryWrapper<InspectionPlanStaff>()
                .eq(InspectionPlanStaff::getInspectionPlanId, plan.getInspectionPlanId());
        inspectionPlanStaffMapper.delete(wrapper);
        // TODO 有多名巡检人员，需要批量更新
        staff.setInspectionPlanId(plan.getInspectionPlanId());
        inspectionPlanStaffMapper.insert(staff);
    }

    @Override
    public void removeInspectionPlan(String inspectionPlanId) {
        inspectionPlanMapper.deleteById(inspectionPlanId);
        LambdaQueryWrapper<InspectionPlanStaff> wrapper = new LambdaQueryWrapper<InspectionPlanStaff>()
                .eq(InspectionPlanStaff::getInspectionPlanId, inspectionPlanId);
        inspectionPlanStaffMapper.delete(wrapper);
    }

    @Override
    public void updateInspectionPlanState(String inspectionPlanId, String state) {
        LambdaUpdateWrapper<InspectionPlan> wrapper = new LambdaUpdateWrapper<>();
        wrapper.eq(InspectionPlan::getInspectionPlanId, inspectionPlanId)
                .set(InspectionPlan::getState, state);
        inspectionPlanMapper.update(null, wrapper);
    }
}
