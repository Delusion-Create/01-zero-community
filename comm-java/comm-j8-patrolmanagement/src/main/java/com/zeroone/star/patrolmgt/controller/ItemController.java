package com.zeroone.star.patrolmgt.controller;

import com.alibaba.cloud.commons.lang.StringUtils;
import com.zeroone.star.patrolmgt.service.ItemService;
import com.zeroone.star.project.j8.patrolmgt.item.ItemApis;
import com.zeroone.star.project.j8.patrolmgt.item.dto.AddItemDTO;
import com.zeroone.star.project.j8.patrolmgt.item.dto.ItemDTO;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiImplicitParam;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

import javax.annotation.Resource;

/**
 * 巡检项目控制器
 */
@RestController
@RequestMapping("patrolmgt/item")
@Api(tags="巡检项目")
public class ItemController implements ItemApis {
    @Resource
    private ItemService itemService;
    /**
     * 添加巡检项目
     * @param addItemDTO
     * @return
     */
    @PostMapping("/add-item")
    @ApiOperation("添加巡检项目")
    @Override
    public JsonVO<String> addItem(@RequestBody AddItemDTO addItemDTO) {
        // 检验传输对象是否为空
        if(addItemDTO==null){
            return JsonVO.fail("添加对象不能为空");
        }
        if(addItemDTO.getCommunityId()==null || addItemDTO.getItemName()==null || addItemDTO.getRemark()==null
                ||addItemDTO.getCommunityId().isEmpty() || addItemDTO.getItemName().isEmpty() || addItemDTO.getRemark().isEmpty()){
            return JsonVO.fail("添加对象时属性不能为null或者是空字符串");
        }
        return itemService.saveItem(addItemDTO);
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
        if(itemDTO==null){
            return JsonVO.fail("修改对象不能为空");
        }
        return itemService.updateItem(itemDTO);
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
        if(StringUtils.isBlank(itemId)){
            return JsonVO.fail("没有传输正确的主键");
        }
        return itemService.removeItem(itemId);
    }
}
