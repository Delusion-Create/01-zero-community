package com.zeroone.star.menumana.controller;

import com.zeroone.star.menumana.entity.MenuCatalog;
import com.zeroone.star.menumana.service.IMenuCatalogService;
import com.zeroone.star.menumana.service.impl.MsMenuCatalogMapper;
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
import org.springframework.web.bind.annotation.*;

import javax.annotation.Resource;
import java.util.List;

import static jdk.nashorn.internal.runtime.regexp.joni.Config.log;

@RestController
@RequestMapping("/menumana")
@Api(tags = "菜单目录")
public class MenuCatalogController implements MenuCatalogApis {

    @Resource
    private IMenuCatalogService service;

    @Resource
    private MsMenuCatalogMapper ms;

    @Override
    @GetMapping("/query-menucatalogpage")
    @ApiOperation(value = "分页查询菜单目录")
    public JsonVO<PageDTO<MenuCatalogDTO>> queryMenuCatalogPage(MenuCatalogQuery condition) {
        return JsonVO.success(service.listMenuCatalogPage(condition));
    }

    @Override
    @PostMapping("/add-menucatalog")
    @ApiOperation(value = "添加菜单目录")
    public JsonVO<String> addMenuCatalog(@RequestBody AddMenuCatalogDTO addMenuCatalogDTO) {
        MenuCatalog menuCatalog = ms.addDtoToDo(addMenuCatalogDTO);
        if (service.save(menuCatalog)) {
            return JsonVO.success(menuCatalog.getCaId());
        }
        return JsonVO.fail(null);
    }

    @Override
    @PutMapping("/modify-menucatalog/{id}")
    @ApiOperation(value = "修改菜单目录")
    public JsonVO<String> modifyMenuCatalog(
            @PathVariable String id,
            @RequestBody UpdateMenuCatalogDTO updateMenuCatalogDTO) {

        // 1. 校验路径ID与DTO中的ID是否一致
        if (!id.equals(updateMenuCatalogDTO.getCaId())) {
            return JsonVO.fail("路径ID与请求体ID不一致");
        }

        // 2. 执行更新
        try {
            boolean success = service.updateById(ms.updateDtoToDo(updateMenuCatalogDTO));
            return success ? JsonVO.success(id)
                    : JsonVO.fail("更新失败：ID可能不存在或数据无效");
        } catch (Exception e) {
            return JsonVO.fail("系统错误：" + e.getMessage());
        }
    }

    @Override
    @DeleteMapping("/remove-menucatalog/{id}")
    @ApiOperation(value = "删除菜单目录")
    public JsonVO<String> removeMenuCatalog(@PathVariable String id) {
        if (service.removeById(id)) {
            return JsonVO.success(id);
        }
        return JsonVO.fail(null);
    }

    @Override
    @GetMapping("/query")
    @ApiOperation(value = "条件与分页查询菜单组")
    public JsonVO<List<MenuCatalogQueryVO>> queryMenuCatalog(MenuCatalogGroupQuery menuCatalogQuery) {
        service.listMenuCatalogGroup(null);
        return null;
    }

    @Override
    @PutMapping("/add")
    @ApiOperation("添加对应菜单组")
    public JsonVO<MenuCatalogAddVO> addMenuCatalog(MenuCatalogAddDTO menuCatalogAddDTO) {
        service.saveMenuCatalogGroup(menuCatalogAddDTO);
        return null;
    }

    @Override
    @DeleteMapping("/delete")
    @ApiOperation("删除对应菜单组")
    public JsonVO<MenuCatalogDelVO> removeMenuCatalog(MenuCatalogDelDTO menuCatalogDelDTO) {
        service.removeMenuCatalogGroup(menuCatalogDelDTO);
        return null;
    }
}