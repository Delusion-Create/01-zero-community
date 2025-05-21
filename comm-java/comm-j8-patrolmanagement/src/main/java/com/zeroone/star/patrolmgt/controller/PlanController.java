package com.zeroone.star.patrolmgt.controller;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j8.patrolmgt.plan.PlanApis;
import com.zeroone.star.project.j8.patrolmgt.plan.dto.PlanDTO;
import com.zeroone.star.project.j8.patrolmgt.plan.dto.PlanHeadDetaiDTO;
import com.zeroone.star.project.j8.patrolmgt.plan.query.PlanQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

@RestController
@RequestMapping("patrolmgt/plan")
@Api(tags = "巡检计划")
public class PlanController implements PlanApis {

    @ApiOperation("获取巡检计划列表（条件+分页）")
    @GetMapping("/query-plan-list")
    @Override
    public JsonVO<PageDTO<PlanDTO>> queryPlanList(PlanQuery query) {
        return null;
    }

    @ApiOperation("获取巡检计划详情")
    @GetMapping("/query-plan-detail")
    @Override
    public JsonVO<PlanHeadDetaiDTO> queryPlanDetail(String planId) {
        return null;
    }
}
