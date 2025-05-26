package com.zeroone.star.patrolmgt.controller;

import com.baomidou.mybatisplus.core.metadata.IPage;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.zeroone.star.patrolmgt.entity.InspectionPlan;
import com.zeroone.star.patrolmgt.service.InspectionPlanService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j8.patrolmgt.plan.InspectionPlanApis;
import com.zeroone.star.project.j8.patrolmgt.plan.dto.PlanDTO;
import com.zeroone.star.project.j8.patrolmgt.plan.dto.PlanHeadDetailDTO;
import com.zeroone.star.project.j8.patrolmgt.plan.query.PlanQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

@RestController
@RequestMapping("patrolmgt")
@Api(tags = "巡检计划")
public class InspectionPlanController implements InspectionPlanApis{

    @Autowired
    private InspectionPlanService planService;

    @ApiOperation("获取巡检计划列表（条件+分页）")
    @GetMapping("/query-plan-list")
    @Override
    public JsonVO<PageDTO<PlanDTO>> queryPlanList(PlanQuery query) {
        try {
            Page<InspectionPlan> page = new Page<>(query.getPageIndex(), query.getPageSize());
            IPage<PlanDTO> result = planService.queryPlanList(page, query);
            // 使用 PageDTO 的静态方法创建实例
            PageDTO<PlanDTO> pageDTO = new PageDTO<>();
            pageDTO.setPageIndex(result.getCurrent());
            pageDTO.setPageSize(result.getSize());
            pageDTO.setTotal(result.getTotal());
            pageDTO.setPages(result.getPages());
            pageDTO.setRows(result.getRecords());
            return JsonVO.success(pageDTO);
        } catch (Exception e) {
            e.printStackTrace();
            return JsonVO.create(null, 9994, "服务器错误：" + e.getMessage());
        }
    }

    @ApiOperation("获取巡检计划详情")
    @GetMapping("/plan-plan-detail")
    @Override
    public JsonVO<PlanHeadDetailDTO> queryPlanDetail(String planId) {
//        PlanHeadDetailDTO detail = planService.getPlanDetail(planId);
//        if (detail == null) {
//            return JsonVO.fail(null);
//        }
        return JsonVO.success(null);
    }
}
