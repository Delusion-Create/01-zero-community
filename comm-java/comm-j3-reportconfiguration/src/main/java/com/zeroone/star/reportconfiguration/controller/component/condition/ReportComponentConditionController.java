package com.zeroone.star.reportconfiguration.controller.component.condition;


import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.component.condition.RCCCDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.component.condition.RCCCDeleteDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.component.condition.RCCCUpdateDTO;
import com.zeroone.star.project.j3.reportconfiguration.component.condition.ReportComponentConditionApis;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.query.j3.reportconfiguration.component.condition.RCCCQuery;
import com.zeroone.star.project.vo.j3.reportconfiguration.component.condition.RCCCVO;
import com.zeroone.star.reportconfiguration.entity.RCCCDO;
import com.zeroone.star.reportconfiguration.service.IReportCustomComponentConditionService;
import io.swagger.annotations.Api;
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

@RestController
@RequestMapping("/reportcomponent/condition")
@Api(tags ="报表组件")
public class ReportComponentConditionController implements ReportComponentConditionApis {

    @Autowired
    private IReportCustomComponentConditionService reportCustomComponentConditionService;
    //获取条件列表（条件+分页）
    @ApiOperation(value = "获取条件列表（条件+分页）" )
    @GetMapping("query")

    public JsonVO<PageDTO<RCCCVO>> queryAll(@RequestBody RCCCQuery query)
    {

        return JsonVO.success(reportCustomComponentConditionService.getConditionList(query));
    }
    //添加条件
    @ApiOperation(value = "添加条件", notes = "返回条件id")
    @PostMapping("add")
    public JsonVO<String> addCondition(@RequestBody RCCCDTO rcccdto)
    {
        String result = reportCustomComponentConditionService.saveCondition(rcccdto);
        if(result!=null)
        {
            return JsonVO.success(result);
        }
        return JsonVO.fail(null);
    }
    @PutMapping("modify")
    @ApiOperation(value = "修改条件",notes = "返回条件id")

    public JsonVO<String> modifyCondition(@RequestBody RCCCUpdateDTO rcccdto)
    {
        String result = reportCustomComponentConditionService.updateCondition(rcccdto);
        if(result != null)
        {
            return JsonVO.success(result);
        }
        return JsonVO.fail(null);
    }
/*    @ApiOperation(value = "查询Id")
    @GetMapping("/{id}")
    //查询Id
    public JsonVO<RCCCVO> queryId(@PathVariable(value="id",required = true)String id)
    {
        return JsonVO.success(reportCustomComponentConditionService.getId(id));
    }*/

    @ApiOperation(value = "删除条件")
    @DeleteMapping("remove")
    //删除条件

    public JsonVO<String> removeCondition(@RequestBody RCCCDeleteDTO ids)
    {
        reportCustomComponentConditionService.removeCondition(ids);
        return JsonVO.success(null);
    }

}

