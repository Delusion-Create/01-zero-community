package com.zeroone.star.patrolmgt.controller;

import com.zeroone.star.patrolmgt.service.IInspectionItemService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j8.patrolmgt.item.ItemApis;
import com.zeroone.star.project.j8.patrolmgt.item.query.ItemQuery;
import com.zeroone.star.project.j8.patrolmgt.item.vo.ItemVO;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiImplicitParam;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

import javax.annotation.Resource;

/**
 * <p>
 * 描述: 巡检项目控制器
 * </p>
 * @author  1-panzhire,2-renyifei
 * @version 1.0.0
 */
@RestController
@RequestMapping("patrolmgt/item")
@Api(tags = "巡检项目")
public class InspectionItemController implements ItemApis {
    
    @Resource
    IInspectionItemService service;
    
    @Override
    @GetMapping("/query-item-name-list")
    @ApiOperation(value = "获取巡检项目名称列表")
    @ApiImplicitParam(name = "communityId", value = "小区编号", required = true, dataType = "String", paramType = "query")
    public JsonVO<PageDTO<ItemVO>> listItem(@RequestParam String communityId) {
        return JsonVO.success(service.listItem(communityId));
    }
    
    @Override
    @GetMapping("/query-item-list")
    @ApiOperation(value = "获取巡检项目列表（条件＋分页）")
    public JsonVO<PageDTO<ItemVO>> queryItemList(ItemQuery query) {
        return JsonVO.success(service.queryItemList(query));
    }
}
