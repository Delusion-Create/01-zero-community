package com.zeroone.star.menumana.controller;

import com.zeroone.star.menumana.mapper.IMenuItemMSMapper;
import com.zeroone.star.menumana.service.MenuItemService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j1.menumana.menuitem.AddMenuItemDTO;
import com.zeroone.star.project.dto.j1.menumana.menuitem.MenuItemDTO;
import com.zeroone.star.project.dto.j1.menumana.menuitem.ModifyMenuItemDTO;
import com.zeroone.star.project.j1.menumana.menuitem.MenuItemApis;
import com.zeroone.star.project.query.j1.menumana.menuitem.MenuItemQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import lombok.extern.slf4j.Slf4j;
import org.springframework.web.bind.annotation.*;

import javax.annotation.Resource;
import java.util.List;

@RestController
@RequestMapping("/meunmana/menuitem")
@Api(tags = "菜单项")
@Slf4j
public class MenuItemController implements MenuItemApis {

    /*resource*/
    @Resource
    MenuItemService service;
    @Resource
    IMenuItemMSMapper ms;

    @Override
    @ApiOperation(value = "获取菜单列表（条件+分页）")
    @GetMapping("get-menulist")
    public JsonVO<PageDTO<MenuItemDTO>> queryMenuItem(MenuItemQuery query) {
        return JsonVO.success(service.listAllMenuItemsPage(query));
    }

    @Override
    @ApiOperation(value = "添加菜单")
    @PostMapping("add-menu")
    public JsonVO<String> addMenuItem(AddMenuItemDTO menuItemDTO) {
        return null;
    }

    @Override
    @ApiOperation(value = "修改菜单")
    @PostMapping("update-menu")
    public JsonVO<String> modifyMenuItem(ModifyMenuItemDTO menuItemDTO) {
        return null;
    }


    @Override
    @ApiOperation(value = "批量删除")
    @DeleteMapping("del-menu")
    public JsonVO<String> deleteMenuItems(List<String> ids) {
        return null;
    }

}
