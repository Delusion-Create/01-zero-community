package com.zeroone.star.menumana.service;


import com.zeroone.star.project.dto.j1.menumana.menudir.MenuCatalogDTO;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.query.j1.menumana.menudir.MenuCatalogQuery;

public interface MenuCatalogService {

    /**
     * 分页查询菜单目录
     * @param query
     * @return
     */
    PageDTO<MenuCatalogDTO> getMenuCatalogPage(MenuCatalogQuery query);

    /**
     * 新增菜单目录
     * @param menuCatalogDTO
     * @return
     */
    String saveMenuCatalog(MenuCatalogDTO menuCatalogDTO);

    /**
     * 修改菜单目录
     * @param id
     * @param menuCatalogDTO
     * @return
     */
    String updateMenuCatalog(String id, MenuCatalogDTO menuCatalogDTO);

    /**
     * 删除菜单目录
     * @param id
     * @return
     */
    String removeMenuCatalog(String id);
}