package com.zeroone.star.patrolmgt.service.impl;

import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.patrolmgt.mapper.InspectionPlanStaffMapper;
import com.zeroone.star.patrolmgt.service.InspectionPlanService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j8.patrolmgt.plan.dto.PlanDTO;
import com.zeroone.star.project.j8.patrolmgt.plan.dto.PlanHeadDetailDTO;
import com.zeroone.star.project.j8.patrolmgt.plan.query.PlanQuery;
import org.apache.commons.lang.StringUtils;
import org.springframework.stereotype.Service;
import javax.annotation.Resource;


@Service
public class InspectionPlanServiceImpl extends ServiceImpl<InspectionPlanStaffMapper, huboce_InspectionPlanStaff> implements InspectionPlanService {
    @Resource // 或 @Autowired
    private MsInspectionPlanMapper msPlanMapper; // 注入MapStruct Mapper

    @Override
    public PageDTO<PlanDTO> queryPlanList(PlanQuery query) {
        // 1. 创建MyBatis-Plus的Page对象
        Page<huboce_InspectionPlanStaff> pageRequest = new Page<>(query.getPageIndex(), query.getPageSize());
        // 2. 构建查询条件 QueryWrapper
        QueryWrapper<huboce_InspectionPlanStaff> queryWrapper = new QueryWrapper<>();
        // 根据PlanQuery中的条件添加查询语句
        if (StringUtils.isNotBlank(query.getInspectionPlanName())) {
            // 计划名称
            queryWrapper.like("inspection_item", query.getInspectionPlanName());
        }
        if (StringUtils.isNotBlank(query.getState())) {
            // 假设DO中的字段是 status (Integer)，而query.getState()是String
            // 你可能需要在这里转换 state 字符串到对应的 Integer 值，或者在数据库层面处理
            // 例如，如果前端传 "启用"，对应数据库 status 0
            // 这里简化处理，假设 state 已经是Integer类型或者数据库可以模糊匹配
            try {
                // 尝试将前端的 state (如 "启用") 转为数据库存储的 Integer (如 0,1,2,3)
                // 这个转换逻辑需要你根据实际情况定义
                // Integer statusValue = convertStateToInteger(query.getState());
                // if (statusValue != null) {
                //     queryWrapper.eq("status", statusValue);
                // }
                // 暂时假设前端会传数字状态或DO中state字段与query一致
                queryWrapper.eq("status", query.getState()); // 如果DO中status是Integer，这里会有问题
            } catch (NumberFormatException e) {
                // 处理无法转换的情况，例如记录日志或忽略此条件
            }
        }
        if (StringUtils.isNotBlank(query.getInspectionPlanId())) {
            queryWrapper.eq("id", query.getInspectionPlanId());
        }
        //创建时间降序
        queryWrapper.orderByDesc("create_time");
        //执行分页查询
        Page<huboce_InspectionPlanStaff> doPage = this.baseMapper.selectPage(pageRequest, queryWrapper);
        // 4. 使用 PageDTO 的静态方法进行转换 (DO -> DTO)
        // 这里msPlanMapper::toPlanDTO是一个方法引用，作为转换回调
        return PageDTO.create(doPage, msPlanMapper::toPlanDTO);
    }

    @Override
    public PlanHeadDetailDTO getPlanDetail(String planId) {
        // 1. 根据ID查询实体
        huboce_InspectionPlanStaff planDO = this.baseMapper.selectById(planId);
        // 2. 判断是否存在
        if (planDO == null) {
            return null; // 或者可以抛出业务异常，由全局异常处理器返回特定JsonVO
        }
        // 3. 将DO转换为DTO
        PlanHeadDetailDTO detailDTO = msPlanMapper.toPlanHeadDetailDTO(planDO);

        return detailDTO;
    }
}