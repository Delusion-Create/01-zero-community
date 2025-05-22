package com.zeroone.star.patrolmgt.controller;

import com.zeroone.star.project.j8.patrolmgt.item.ItemApis;
import com.zeroone.star.project.j8.patrolmgt.item.dto.AddItemDTO;
import com.zeroone.star.project.j8.patrolmgt.item.dto.ItemDTO;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiImplicitParam;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

/**
 * 巡检项目控制器
 */
@RestController
@RequestMapping("/patrolmgt/item")
@Api(tags="巡检项目")
public class ItemController implements ItemApis {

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
