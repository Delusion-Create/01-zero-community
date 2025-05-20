package com.zeroone.star.menumana.service;


import com.zeroone.star.project.dto.j1.menumana.menudir.AddMenuCatalogDTO;
import com.zeroone.star.project.dto.j1.menumana.menudir.MenuCatalogDTO;
import com.zeroone.star.project.dto.j1.menumana.menudir.UpdateMenuCatalogDTO;
import com.zeroone.star.project.query.j1.menumana.menudir.MenuCatalogQuery;

import java.util.List;

public interface MenuCatalogService {

    /**
     * 分页查询菜单目录
     * @param query
     * @return
     */
    List<MenuCatalogDTO> listMenuCatalogPage(MenuCatalogQuery query);

    /**
     * 新增菜单目录
     * @param addMenuCatalogDTO
     * @return
     */
    String saveMenuCatalog(AddMenuCatalogDTO addMenuCatalogDTO);

    /**
     * 修改菜单目录
     * @param updateMenuCatalogDTO
     * @return
     */
    String updateMenuCatalog(UpdateMenuCatalogDTO updateMenuCatalogDTO);

    /**
     * 删除菜单目录
     * @param id
     * @return
     */
    String removeMenuCatalog(String id);
}