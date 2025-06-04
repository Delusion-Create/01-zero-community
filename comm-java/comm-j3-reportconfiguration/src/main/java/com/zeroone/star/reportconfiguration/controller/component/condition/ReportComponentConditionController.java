package com.zeroone.star.reportconfiguration.controller.component.condition;


import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.component.condition.RCCCDTO;
import com.zeroone.star.project.dto.j3.reportconfiguration.component.condition.RCCCUpdateDTO;
import com.zeroone.star.project.j3.reportconfiguration.component.condition.ReportComponentConditionApis;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.query.j3.reportconfiguration.component.condition.RCCCQuery;
import com.zeroone.star.project.vo.j3.reportconfiguration.component.condition.RCCCVO;
import com.zeroone.star.reportconfiguration.service.IReportCustomComponentConditionService;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import lombok.extern.slf4j.Slf4j;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.validation.annotation.Validated;
import org.springframework.web.bind.annotation.*;

/**
 * <p>
 *  报表组件设置条件
 * </p>
 *
 * @author 丁香与醋栗
 * @since 2025-05-19
 */
@Validated
@RestController
@RequestMapping("/reportcomponent/condition")
@Api(tags ="报表组件")
@Slf4j
public class ReportComponentConditionController implements ReportComponentConditionApis {

    @Autowired
    private IReportCustomComponentConditionService reportCustomComponentConditionService;
    //获取条件列表（条件+分页）
    @ApiOperation(value = "获取条件列表（条件+分页）" ,  notes = "返回条件列表,列表为空返回查询失败（null)")
    @GetMapping("query")

    public JsonVO<PageDTO<RCCCVO>> queryAll(@Validated RCCCQuery query)
    {

        PageDTO<RCCCVO> result = reportCustomComponentConditionService.getConditionList(query);
        if(result!=null)
        {
            return JsonVO.success(result);
        }
        return JsonVO.fail(null);
    }
    //添加条件
    @ApiOperation(value = "添加条件", notes = "返回条件id")
    @PostMapping("add")
    public JsonVO<String> addCondition(@Validated @RequestBody RCCCDTO rcccdto)
    {
        //log.info("###################################"+rcccdto.toString());
        if (!"text".equals(rcccdto.getType()) && !"date".equals(rcccdto.getType())) {
            // 类型非法，处理异常或抛出错误
            throw new IllegalArgumentException("type 必须为 'text' 或 'date'");
        }
        String result = reportCustomComponentConditionService.saveCondition(rcccdto);
        if(result!=null)
        {
            return JsonVO.success(result);
        }
        return JsonVO.fail(null);
    }
    @PutMapping("modify")
    @ApiOperation(value = "修改条件",notes = "返回条件id")

    public JsonVO<String> modifyCondition(@Validated @RequestBody RCCCUpdateDTO rcccdto)
    {
        if (!"text".equals(rcccdto.getType()) && !"date".equals(rcccdto.getType())) {
            // 类型非法，处理异常或抛出错误
            throw new IllegalArgumentException("type 必须为 'text' 或 'date'");
        }
        String result = reportCustomComponentConditionService.updateCondition(rcccdto);
        if(result != null)
        {
            return JsonVO.success(result);
        }
        return JsonVO.fail(null);
    }

    @ApiOperation(value = "删除条件")
    @DeleteMapping("remove/{id}")
    //删除条件
    public JsonVO<String> removeCondition(@PathVariable String id)
    {
        reportCustomComponentConditionService.removeCondition(id);
        return JsonVO.success(null);
    }

}

