package com.zeroone.star.menumana.controller;

import com.zeroone.star.menumana.service.IMenuCatalogService;
import com.zeroone.star.project.dto.menumana.MenuCatalogAddDTO;
import com.zeroone.star.project.dto.menumana.MenuCatalogDelDTO;
import com.zeroone.star.project.menumana.MenuCatalogApis;
import com.zeroone.star.project.query.menumana.MenuCatalogQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.menumana.MenuCatalogAddVO;
import com.zeroone.star.project.vo.menumana.MenuCatalogDelVO;
import com.zeroone.star.project.vo.menumana.MenuCatalogQueryVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.web.bind.annotation.*;

import java.util.List;

@RestController
@RequestMapping("/catalogs")
@Api(value = "菜单管理-菜单目录")
public class MenuCatalogController implements MenuCatalogApis {
    @Autowired
    IMenuCatalogService menuCatalogService;

    @Override
    @GetMapping("/query")
    @ApiOperation(value = "条件与分页查询菜单组")
    public JsonVO<List<MenuCatalogQueryVO>> queryMenuCatalog(MenuCatalogQuery menuCatalogQuery) {
        menuCatalogService.listMenuCatalog(menuCatalogQuery);
        return null;
    }

    @Override
    @PutMapping("/add")
    @ApiOperation("添加对应菜单组")
    public JsonVO<MenuCatalogAddVO> addMenuCatalog(MenuCatalogAddDTO menuCatalogAddDTO) {
        menuCatalogService.saveMenuCatalog(menuCatalogAddDTO);
        return null;
    }

    @Override
    @DeleteMapping("/delete")
    @ApiOperation("删除对应菜单组")
    public JsonVO<MenuCatalogDelVO> removeMenuCatalog(MenuCatalogDelDTO menuCatalogDelDTO) {
        menuCatalogService.removeMenuCatalog(menuCatalogDelDTO);
        return null;
    }
}
