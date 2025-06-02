package com.zeroone.star.patrolmgt.controller;

import com.zeroone.star.patrolmgt.service.IInspectionItemTitleService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j8.patrolmgt.item.ItemTitleApis;
import com.zeroone.star.project.j8.patrolmgt.item.query.ItemTitleQuery;
import com.zeroone.star.project.j8.patrolmgt.item.vo.ItemTitleVO;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

import javax.annotation.Resource;

/**
 * <p>
 * 描述: 巡检题目控制器
 * </p>
 * @author  panzhire
 * @version 1.0.0
 */
@RestController
@RequestMapping("/patrolmgt/item")
@Api(tags = "巡检项目")
public class InspectionItemTitleController implements ItemTitleApis {
    
    @Resource
    IInspectionItemTitleService service;
    
    @Override
    @GetMapping("/query-inspection-item-list")
    @ApiOperation(value = "获取巡检题目列表（条件＋分页")
    public JsonVO<PageDTO<ItemTitleVO>> queryItemTitleList(ItemTitleQuery query) {
        return JsonVO.success(service.queryItemTitleList(query));
    }
}
