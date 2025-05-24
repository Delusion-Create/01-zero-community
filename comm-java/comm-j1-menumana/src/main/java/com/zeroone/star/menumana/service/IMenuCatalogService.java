package com.zeroone.star.menumana.service;


import com.baomidou.mybatisplus.extension.service.IService;
import com.zeroone.star.menumana.entity.MenuCatalog;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j1.menumana.menudir.*;
import com.zeroone.star.project.query.j1.menumana.menudir.MenuCatalogQuery;

import java.util.List;

public interface IMenuCatalogService extends IService<MenuCatalog> {

    /**
     * 分页查询菜单目录
     * @param query
     * @return
     */
    PageDTO<MenuCatalogDTO> listMenuCatalogPage(MenuCatalogQuery query);

    /**
     * 新增菜单目录
     * @param addMenuCatalogDTO
     * @return
     */
    MenuCatalogDTO saveMenuCatalog(AddMenuCatalogDTO addMenuCatalogDTO);

    /**
     * 修改菜单目录
     * @param updateMenuCatalogDTO
     * @return
     */
    MenuCatalogDTO updateMenuCatalog(UpdateMenuCatalogDTO updateMenuCatalogDTO);

    /**
     * 删除菜单目录
     * @param id
     * @return
     */
    MenuCatalogDTO removeMenuCatalog(String id);
}