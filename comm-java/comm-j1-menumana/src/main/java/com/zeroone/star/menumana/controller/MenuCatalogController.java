package com.zeroone.star.menumana.controller;

import com.zeroone.star.menumana.entity.MenuCatalog;
import com.zeroone.star.menumana.service.IMenuCatalogService;
import com.zeroone.star.menumana.mapper.MsMenuCatalogMapper;
import com.zeroone.star.project.dto.j1.menumana.menudir.*;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j1.menumana.menudir.MenuCatalogApis;
import com.zeroone.star.project.query.j1.menumana.menudir.MenuCatalogQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

import javax.annotation.Resource;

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
        try {
            return JsonVO.success(service.listMenuCatalogPage(condition));
        } catch (Exception e) {
            throw new RuntimeException(e);
        }
    }

    @Override
    @PostMapping("/add-menucatalog")
    @ApiOperation(value = "添加菜单目录")
    public JsonVO<String> addMenuCatalog(@RequestBody AddMenuCatalogDTO addMenuCatalogDTO) throws Exception {
        MenuCatalog menuCatalog = ms.addDtoToDo(addMenuCatalogDTO);
        if (service.saveMenuCatalog(menuCatalog)) {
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
        // 校验路径ID与DTO中的ID是否一致
        if (!id.equals(updateMenuCatalogDTO.getCaId())) {
            return JsonVO.fail("路径ID与请求体ID不一致");
        }
        try {
            boolean success = service.updateMenuCatalog(updateMenuCatalogDTO);
            return success ? JsonVO.success(id)
                    : JsonVO.fail("更新失败：ID可能不存在或数据无效");
        } catch (Exception e) {
            return JsonVO.fail("系统错误：" + e.getMessage());
        }
    }

    @Override
    @DeleteMapping("/remove-menucatalog/{id}")
    @ApiOperation(value = "删除菜单目录")
    public JsonVO<String> removeMenuCatalog(@PathVariable String id) throws Exception {
        if (service.removeMenuCatalog(id)) {
            return JsonVO.success(id);
        }
        return JsonVO.fail(null);
    }
}