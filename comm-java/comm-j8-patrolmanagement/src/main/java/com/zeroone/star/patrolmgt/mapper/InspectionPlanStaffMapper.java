package com.zeroone.star.patrolmgt.mapper;

import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import com.baomidou.mybatisplus.core.metadata.IPage;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.zeroone.star.project.j8.patrolmgt.plan.dto.PlanDTO;
import com.zeroone.star.project.j8.patrolmgt.plan.dto.PlanHeadDetailDTO;
import com.zeroone.star.project.j8.patrolmgt.plan.query.PlanQuery;
import org.apache.ibatis.annotations.Mapper;
import org.apache.ibatis.annotations.Param;

@Mapper
public interface InspectionPlanStaffMapper extends BaseMapper<huboce_InspectionPlanStaff>  {
    /**
     * 自定义分页查询巡检计划列表（多表）
     * @param page 分页对象
     * @param query 查询条件
     * @return
     */
    IPage<PlanDTO> selectPlanDtoPage(Page<PlanDTO> page, @Param("query") PlanQuery query); // 返回值直接是 IPage<PlanDTO>

    /**
     * 自定义查询巡检计划详情（多表）
     * @param planId
     * @return
     */
    PlanHeadDetailDTO selectPlanDetailById(@Param("planId") String planId); // 返回值直接是 PlanHeadDetailDTO
}
