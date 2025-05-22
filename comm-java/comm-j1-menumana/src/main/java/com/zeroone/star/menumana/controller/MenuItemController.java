package com.zeroone.star.menumana.controller;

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
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

import java.util.List;

@RestController
@RequestMapping("meunmana")
@Api(tags = "菜单项")
@Slf4j
public class MenuItemController implements MenuItemApis {
    @Override
    @ApiOperation(value = "获取菜单列表（条件+分页）")
    public JsonVO<PageDTO<MenuItemDTO>> queryMenuItemAll(MenuItemQuery query) {
        return null;
    }

    @Override
    @ApiOperation(value = "获取菜单列表（id）")
    public JsonVO<MenuItemDTO> queryMenuItemById(String id) {
        return null;
    }

    @Override
    @ApiOperation(value = "添加菜单")
    public JsonVO<String> addMenuItem(AddMenuItemDTO menuItemDTO) {
        return null;
    }

    @Override
    @ApiOperation(value = "修改菜单")
    public JsonVO<String> modifyMenuItem(ModifyMenuItemDTO menuItemDTO) {
        return null;
    }

    @Override
    @ApiOperation(value = "删除菜单")
    public JsonVO<String> deleteMenuItem(String id) {
        return null;
    }

    @Override
    @ApiOperation(value = "批量删除")
    public JsonVO<String> deleteMenuItems(List<String> ids) {
        return null;
    }

    @Override
    @ApiOperation(value = "获取菜单名称树")
    public JsonVO<List<MenuItemDTO>> queryMenuItemsByIds(List<String> ids) {
        return null;
    }
}
