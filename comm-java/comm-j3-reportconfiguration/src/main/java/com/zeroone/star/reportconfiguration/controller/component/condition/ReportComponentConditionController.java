package com.zeroone.star.reportconfiguration.controller.component.condition;


import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.component.condition.RCCCDTO;
import com.zeroone.star.project.j3.reportconfiguration.component.condition.ReportComponentConditionApis;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.query.j3.reportconfiguration.component.condition.RCCCQuery;
import com.zeroone.star.project.vo.j3.reportconfiguration.component.condition.RCCCVO;
import com.zeroone.star.reportconfiguration.service.IReportCustomComponentConditionService;
import io.swagger.annotations.ApiOperation;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.web.bind.annotation.*;

import java.util.List;

/**
 * <p>
 *  报表组件设置条件
 * </p>
 *
 * @author 丁香与醋栗
 * @since 2025-05-19
 */
//TODO 未在api端口添加相关接口
@RestController
@RequestMapping("/reportcomponent/Condition")
public class ReportComponentConditionController implements ReportComponentConditionApis {

    @Autowired
    private IReportCustomComponentConditionService reportCustomComponentConditionService;
    //获取条件列表（条件+分页）
    @ApiOperation(value = "获取条件列表（条件+分页）" )
    @GetMapping

    public JsonVO<PageDTO<RCCCVO>> queryAll(@RequestBody RCCCQuery query)
    {
        return JsonVO.success(reportCustomComponentConditionService.getConditionList(query));
    }
    //添加条件
    @ApiOperation(value = "添加条件")
    @PostMapping
    public JsonVO<String> addCondition(@RequestBody RCCCDTO condition)
    {
        if(reportCustomComponentConditionService.saveCondition(condition))
        {
            return JsonVO.success(condition.getConditionId());
        }
        return JsonVO.fail(null);
    }
    @PutMapping
    @ApiOperation(value = "修改条件")

    public JsonVO<String> updateCondition(@RequestBody RCCCDTO condition)
    {
        if(reportCustomComponentConditionService.updateCondition(condition))
        {
            return JsonVO.success(condition.getConditionId());
        }
        return JsonVO.fail(null);
    }
    @ApiOperation(value = "查询Id")
    @GetMapping("/{id}")
    //查询Id
    public JsonVO<RCCCVO> queryId(@PathVariable(value="id",required = true)String id)
    {
        return JsonVO.success(reportCustomComponentConditionService.queryId(id));
    }

    @ApiOperation(value = "删除条件")
    @DeleteMapping
    //删除条件
    public JsonVO<String> deleteCondition(@RequestBody List<String> ids)
    {
        reportCustomComponentConditionService.deleteCondition(ids);
        return JsonVO.success(null);
    }

}

