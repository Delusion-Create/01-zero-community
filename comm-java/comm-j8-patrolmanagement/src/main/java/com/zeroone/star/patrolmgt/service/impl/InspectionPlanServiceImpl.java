package com.zeroone.star.patrolmgt.service.impl;

import cn.hutool.core.bean.BeanUtil;
import com.baomidou.mybatisplus.core.conditions.Wrapper;
import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import com.zeroone.star.patrolmgt.entity.InspectionPlan;
import com.zeroone.star.patrolmgt.mapper.InspectionPlanMapper;
import com.zeroone.star.patrolmgt.service.InspectionPlanService;
import com.zeroone.star.project.j8.patrolmgt.plan.dto.InspectionPlanDTO;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;

import java.time.LocalDateTime;
import java.util.Collection;
import java.util.Collections;
import java.util.Map;
import java.util.function.Function;

@Service
public class InspectionPlanServiceImpl implements InspectionPlanService {

    @Autowired
    private InspectionPlanMapper inspectionPlanMapper;

    @Override
    public void addInspectionPlan(InspectionPlanDTO inspectionPlanDTO) {
        InspectionPlan inspectionPlan = BeanUtil.copyProperties(inspectionPlanDTO, InspectionPlan.class);
        inspectionPlan.setCreateTime(LocalDateTime.now());
        save(inspectionPlan);
    }

    @Override
    public boolean saveBatch(Collection<InspectionPlan> entityList, int batchSize) {
        return false;
    }

    @Override
    public boolean saveOrUpdateBatch(Collection<InspectionPlan> entityList, int batchSize) {
        return false;
    }

    @Override
    public boolean updateBatchById(Collection<InspectionPlan> entityList, int batchSize) {
        return false;
    }

    @Override
    public boolean saveOrUpdate(InspectionPlan entity) {
        return false;
    }

    @Override
    public InspectionPlan getOne(Wrapper<InspectionPlan> queryWrapper, boolean throwEx) {
        return null;
    }

    @Override
    public Map<String, Object> getMap(Wrapper<InspectionPlan> queryWrapper) {
        return Collections.emptyMap();
    }

    @Override
    public <V> V getObj(Wrapper<InspectionPlan> queryWrapper, Function<? super Object, V> mapper) {
        return null;
    }

    @Override
    public BaseMapper<InspectionPlan> getBaseMapper() {
        return inspectionPlanMapper;
    }

    @Override
    public Class<InspectionPlan> getEntityClass() {
        return InspectionPlan.class;
    }
}
