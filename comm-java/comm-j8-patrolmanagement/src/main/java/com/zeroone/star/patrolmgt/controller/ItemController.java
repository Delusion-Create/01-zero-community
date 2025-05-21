package com.zeroone.star.patrolmgt.controller;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j8.patrolmgt.item.ItemApis;
import com.zeroone.star.project.j8.patrolmgt.item.query.ItemQuery;
import com.zeroone.star.project.j8.patrolmgt.item.vo.ItemVO;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiImplicitParam;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

/**
 * <p>
 *  描述: 巡检项目控制器
 * </p>
 * @author  panzhire
 * @version 1.0.0
 */
@RestController
@RequestMapping("/patrolmgt/item")
@Api(tags = "巡检项目管理")
public class ItemController implements ItemApis {
    
    @Override
    @GetMapping
    @ApiOperation(value = "获取巡检项目名称列表")
    @ApiImplicitParam(name = "communityId", value = "小区编号", required = true, dataType = "String", paramType = "query")
    public JsonVO<PageDTO<ItemVO>> listItem(@RequestParam String communityId) {
        return JsonVO.success(null);
    }
    
    @Override
    @PostMapping("/query")
    @ApiOperation(value = "获取巡检项目列表（条件＋分页）")
    public JsonVO<PageDTO<ItemVO>> queryItemList(@RequestBody ItemQuery query) {
        return JsonVO.success(null);
    }
}
