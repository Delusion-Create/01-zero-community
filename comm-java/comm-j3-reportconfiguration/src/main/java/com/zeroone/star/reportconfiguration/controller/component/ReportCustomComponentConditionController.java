package com.zeroone.star.reportconfiguration.controller.component;


import com.zeroone.star.reportconfiguration.entity.RCCCQueryDTO;
import com.zeroone.star.reportconfiguration.entity.RCCCDO;
import com.zeroone.star.reportconfiguration.service.IReportCustomComponentConditionService;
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
@RequestMapping("/reportcomponent/Condition")
public class ReportCustomComponentConditionController {

    @Autowired
    private IReportCustomComponentConditionService reportCustomComponentConditionService;
    //获取条件列表（条件+分页）
    @GetMapping
    public String getConditionList(@RequestBody RCCCQueryDTO queryDTO)
    {
        return "获取条件列表";

    }
    //添加条件
    @PostMapping
    public String addCondition(@RequestBody RCCCDO condition)
    {
        return "添加条件";
    }
    @PutMapping
    //修改条件
    public String updateCondition(@RequestBody RCCCDO condition)
    {
        return "修改条件";
    }
    @GetMapping("/{id}")
    //查询Id
    public String queryId(@PathVariable(value="id",required = true)Long id)
    {
        return "查询Id";
    }

    @DeleteMapping
    //删除条件
    public String deleteCondition(@RequestBody List<String> ids)
    {
        return "删除条件";
    }

}

