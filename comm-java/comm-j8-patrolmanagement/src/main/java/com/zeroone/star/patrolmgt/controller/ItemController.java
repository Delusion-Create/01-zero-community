package com.zeroone.star.patrolmgt.controller;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j8.patrolmgt.item.ItemApis;
import com.zeroone.star.project.j8.patrolmgt.item.query.ItemQuery;
import com.zeroone.star.project.j8.patrolmgt.item.vo.ItemVO;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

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
    public JsonVO<PageDTO<ItemVO>> listItem(String communityId) {
        return null;
    }
    
    @Override
    public JsonVO<PageDTO<ItemVO>> queryItemList(ItemQuery query) {
        return null;
    }
}
