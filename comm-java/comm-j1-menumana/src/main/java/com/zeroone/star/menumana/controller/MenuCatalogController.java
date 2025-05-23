package com.zeroone.star.menumana.controller;

import com.zeroone.star.menumana.service.MenuCatalogService;
import com.zeroone.star.project.dto.j1.menumana.menudir.*;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j1.menumana.menudir.MenuCatalogApis;
import com.zeroone.star.project.query.j1.menumana.menudir.MenuCatalogGroupQuery;
import com.zeroone.star.project.query.j1.menumana.menudir.MenuCatalogQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j1.menumana.menudir.MenuCatalogAddVO;
import com.zeroone.star.project.vo.j1.menumana.menudir.MenuCatalogDelVO;
import com.zeroone.star.project.vo.j1.menumana.menudir.MenuCatalogQueryVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import lombok.extern.slf4j.Slf4j;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.web.bind.annotation.*;

import java.util.List;

@RestController
@RequestMapping("meunmana")
@Api(tags = "菜单目录")
@Slf4j
public class MenuCatalogController implements MenuCatalogApis {

    @Autowired
    private MenuCatalogService menuCatalogService;

    @Override
    @GetMapping("query-menucatalogpage")
    @ApiOperation(value = "分页查询菜单目录")
    public JsonVO<PageDTO<MenuCatalogDTO>> queryMenuCatalogPage(MenuCatalogQuery query) {
        menuCatalogService.listMenuCatalogPage(query);
        return null;
    }

    @Override
    @PostMapping("add-menucatalog")
    @ApiOperation(value = "添加菜单目录")
    public JsonVO<String> addMenuCatalog(@RequestBody AddMenuCatalogDTO addMenuCatalogDTO) {
        menuCatalogService.saveMenuCatalog(addMenuCatalogDTO);
        return null;
    }

    @Override
    @PutMapping("modify-menucatalog/{id}")
    @ApiOperation(value = "修改菜单目录")
    public JsonVO<String> modifyMenuCatalog(@RequestBody UpdateMenuCatalogDTO updateMenuCatalogDTO) {
        menuCatalogService.updateMenuCatalog(updateMenuCatalogDTO);
        return null;
    }

    @Override
    @DeleteMapping("remove-menucatalog/{id}")
    @ApiOperation(value = "删除菜单目录")
    public JsonVO<String> removeMenuCatalog(@PathVariable String id) {
        menuCatalogService.removeMenuCatalog(id);
        return null;
    }

    @Override
    @GetMapping("/query")
    @ApiOperation(value = "条件与分页查询菜单组")
    public JsonVO<List<MenuCatalogQueryVO>> queryMenuCatalog(@RequestBody MenuCatalogGroupQuery menuCatalogQuery) {
        menuCatalogService.listMenuCatalogGroup(null);
        return null;
    }

    @Override
    @PutMapping("/add")
    @ApiOperation("添加对应菜单组")
    public JsonVO<MenuCatalogAddVO> addMenuCatalog(@RequestBody MenuCatalogAddDTO menuCatalogAddDTO) {
        menuCatalogService.saveMenuCatalogGroup(menuCatalogAddDTO);
        return null;
    }

    @Override
    @DeleteMapping("/delete")
    @ApiOperation("删除对应菜单组")
    public JsonVO<MenuCatalogDelVO> removeMenuCatalog(@RequestBody MenuCatalogDelDTO menuCatalogDelDTO) {
        menuCatalogService.removeMenuCatalogGroup(menuCatalogDelDTO);
        return null;
    }
}