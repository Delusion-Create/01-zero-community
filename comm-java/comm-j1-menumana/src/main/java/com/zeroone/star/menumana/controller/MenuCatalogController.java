package com.zeroone.star.menumana.controller;

import com.zeroone.star.menumana.service.MenuCatalogService;
import com.zeroone.star.project.dto.j1.menumana.menudir.MenuCatalogDTO;
import com.zeroone.star.project.dto.PageDTO;
import j1.menumana.menudir.MenuCatalogApis;
import com.zeroone.star.project.query.j1.menumana.menudir.MenuCatalogQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import lombok.extern.slf4j.Slf4j;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.web.bind.annotation.*;

@RestController
@RequestMapping("meunmana")
@Api(tags = "meunmana")
@Slf4j
public class MenuCatalogController implements MenuCatalogApis {

    @Autowired
    private MenuCatalogService menuCatalogService;

    @Override
    @GetMapping("query-menucatalogpage")
    @ApiOperation(value = "分页查询菜单目录")
    public JsonVO<PageDTO<MenuCatalogDTO>> queryMenuCatalogPage(MenuCatalogQuery query) {
        menuCatalogService.getMenuCatalogPage(query);
        return null;
    }

    @Override
    @PostMapping("add-menucatalog")
    @ApiOperation(value = "添加菜单目录")
    public JsonVO<String> addMenuCatalog(@RequestBody MenuCatalogDTO menuCatalog) {
        menuCatalogService.saveMenuCatalog(menuCatalog);
        return null;
    }

    @Override
    @PutMapping("modify-menucatalog/{id}")
    @ApiOperation(value = "修改菜单目录")
    public JsonVO<String> modifyMenuCatalog(@PathVariable String id, @RequestBody MenuCatalogDTO menuCatalogDTO) {
        menuCatalogService.updateMenuCatalog(id, menuCatalogDTO);
        return null;
    }

    @Override
    @DeleteMapping("remove-menucatalog/{id}")
    @ApiOperation(value = "删除菜单目录")
    public JsonVO<String> removeMenuCatalog(@PathVariable String id) {
        menuCatalogService.removeMenuCatalog(id);
        return null;
    }
}