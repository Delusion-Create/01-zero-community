package com.zeroone.star.patrolmgt.controller;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j8.patrolmgt.item.ItemApis;
import com.zeroone.star.project.j8.patrolmgt.item.query.ItemQuery;
import com.zeroone.star.project.j8.patrolmgt.item.vo.ItemVO;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import com.zeroone.star.project.j8.patrolmgt.item.ItemApis;
import com.zeroone.star.project.j8.patrolmgt.item.dto.AddItemDTO;
import com.zeroone.star.project.j8.patrolmgt.item.dto.ItemDTO;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiImplicitParam;
import io.swagger.annotations.ApiImplicitParam;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

/**
 * <p>
 *  描述: 巡检项目控制器
 * </p>
 * @author  1-panzhire,2-renyifei
 * @version 1.0.0
 */
@RestController
@RequestMapping("patrolmgt/item")
@Api(tags = "巡检项目")
public class ItemController implements ItemApis {

    @Override
    @GetMapping("/query-item-name-list")
    @ApiOperation(value = "获取巡检项目名称列表")
    @ApiImplicitParam(name = "communityId", value = "小区编号", required = true, dataType = "String", paramType = "query")
    public JsonVO<PageDTO<ItemVO>> listItem(@RequestParam String communityId) {
        return JsonVO.success(null);
    }

    @Override
    @PostMapping("/query-item-list")
    @ApiOperation(value = "获取巡检项目列表（条件＋分页）")
    public JsonVO<PageDTO<ItemVO>> queryItemList(@RequestBody ItemQuery query) {
        return JsonVO.success(null);
    }

    /**
     * 添加巡检项目
     * @param addItemDTO
     * @return
     */
    @PostMapping("/add-item")
    @ApiOperation("添加巡检项目")
    @Override
    public JsonVO<String> addItem(@RequestBody AddItemDTO addItemDTO) {
        return null;
    }

    /**
     * 修改巡检项目
     * @param itemDTO
     * @return
     */
    @PutMapping("/modify-item")
    @ApiOperation("修改巡检项目")
    @Override
    public JsonVO<String> modifyItem(@RequestBody ItemDTO itemDTO) {
        return null;
    }

    /**
     * 删除巡检项目
     * @param itemId
     * @return
     */
    @DeleteMapping(value="/remove-item/{itemId}")
    @ApiOperation("删除巡检项目")
    @ApiImplicitParam(name="itemId",value="巡检项目的主键id",required=true,example="102022050608420018")
    @Override
    public JsonVO<String> removeItem(@PathVariable("itemId")String itemId) {
        return null;
    }
}
