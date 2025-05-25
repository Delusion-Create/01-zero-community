package com.zeroone.star.project.j8.patrolmgt.plan;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j8.patrolmgt.plan.dto.PlanDTO;
import com.zeroone.star.project.j8.patrolmgt.plan.dto.PlanHeadDetailDTO;
import com.zeroone.star.project.j8.patrolmgt.plan.query.PlanQuery;
import com.zeroone.star.project.vo.JsonVO;

/**
 * @Author: huboce
 * @Date: 2025/5/20 11:00
 * @Description: 巡检计划接口
 */
public interface InspectionPlanApis {
    /*
     * 查询巡检计划列表
     * @Param query 查询条件
     * @return 巡检计划列表
     */
    JsonVO<PageDTO<PlanDTO>> queryPlanList(PlanQuery query);

    JsonVO<PlanHeadDetailDTO> queryPlanDetail(String planId);
}
