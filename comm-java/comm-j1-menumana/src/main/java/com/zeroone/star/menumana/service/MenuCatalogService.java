package com.zeroone.star.menumana.service;


import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j1.menumana.menudir.*;
import com.zeroone.star.project.query.j1.menumana.menudir.MenuCatalogGroupQuery;
import com.zeroone.star.project.query.j1.menumana.menudir.MenuCatalogQuery;
import com.zeroone.star.project.vo.menumana.MenuCatalogAddVO;
import com.zeroone.star.project.vo.menumana.MenuCatalogDelVO;
import com.zeroone.star.project.vo.menumana.MenuCatalogQueryVO;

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

    /**
     * 查询对应菜单组列表（条件+分页）
     */
    List<MenuCatalogQueryVO> listMenuCatalogGroup(MenuCatalogGroupQuery menuCatalogQuery);
    /**
     * 添加对应菜单组
     */
    MenuCatalogAddVO saveMenuCatalogGroup(MenuCatalogAddDTO menuCatalogAddDTO);
    /**
     * 删除对应菜单组
     */
    MenuCatalogDelVO removeMenuCatalogGroup(MenuCatalogDelDTO menuCatalogDelDTO);
}