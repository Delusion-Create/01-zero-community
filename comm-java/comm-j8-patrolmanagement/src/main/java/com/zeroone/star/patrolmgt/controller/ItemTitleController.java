package com.zeroone.star.patrolmgt.controller;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j8.patrolmgt.item.ItemTitleApis;
import com.zeroone.star.project.j8.patrolmgt.item.query.ItemTitleQuery;
import com.zeroone.star.project.j8.patrolmgt.item.query.ListItemTitleQuery;
import com.zeroone.star.project.j8.patrolmgt.item.vo.ItemTitleVO;
import com.zeroone.star.project.j8.patrolmgt.item.vo.ItemVO;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.PostMapping;
import org.springframework.web.bind.annotation.RequestBody;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

/**
 * <p>
 *  描述: 巡检题目控制器
 * </p>
 * @author  panzhire
 * @version 1.0.0
 */
@RestController
@RequestMapping("/patrolmgt/item-title")
@Api(tags = "巡检题目管理")
public class ItemTitleController implements ItemTitleApis {
    @Override
    @PostMapping
    @ApiOperation(value = "获取巡检题目列表")
    public JsonVO<PageDTO<ItemTitleVO>> listItemTitle(@RequestBody ListItemTitleQuery query) {
        return JsonVO.success(null);
    }
    
    @Override
    @PostMapping("/query")
    @ApiOperation(value = "分页查询巡检题目信息")
    public JsonVO<PageDTO<ItemTitleVO>> queryItemTitleList(@RequestBody ItemTitleQuery query) {
        return JsonVO.success(null);
    }
}
