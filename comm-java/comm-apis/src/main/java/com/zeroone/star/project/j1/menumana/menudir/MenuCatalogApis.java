package com.zeroone.star.project.j1.menumana.menudir;


import com.zeroone.star.project.dto.j1.menumana.menudir.*;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.query.j1.menumana.menudir.MenuCatalogGroupQuery;
import com.zeroone.star.project.query.j1.menumana.menudir.MenuCatalogQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j1.menumana.menudir.MenuCatalogAddVO;
import com.zeroone.star.project.vo.j1.menumana.menudir.MenuCatalogDelVO;
import com.zeroone.star.project.vo.j1.menumana.menudir.MenuCatalogQueryVO;

import java.util.List;

/**
 * 菜单管理：菜单目录：获取菜单目录列表、添加菜单目录、修改菜单目录、删除菜单目录
 */
public interface MenuCatalogApis {
    /**
     * 分页查询菜单目录列表
     * @param query 查询条件
     * @return 分页结果
     */
    JsonVO<PageDTO<MenuCatalogDTO>> queryMenuCatalogPage(MenuCatalogQuery query);
    
    /**
     * 添加菜单目录
     * @param addMenuCatalogDTO 菜单目录数据
     * @return 操作结果
     */
    JsonVO<String> addMenuCatalog(AddMenuCatalogDTO addMenuCatalogDTO);
    
    /**
     * 修改菜单目录
     * @param updateMenuCatalogDTO 菜单目录数据
     * @return 操作结果
     */
    JsonVO<String> modifyMenuCatalog(String id,UpdateMenuCatalogDTO updateMenuCatalogDTO);

    /**
     * 删除菜单目录
     * @param id 菜单目录ID
     * @return 操作结果
     */
    JsonVO<String> removeMenuCatalog(String id);

    /**
     * 获取对应菜单组列表(条件+分页)
     */
    JsonVO<List<MenuCatalogQueryVO>> queryMenuCatalog(MenuCatalogGroupQuery menuCatalogQuery);

    /**
     * 添加对应菜单组
     */
    JsonVO<MenuCatalogAddVO> addMenuCatalog(MenuCatalogAddDTO menuCatalogAddDTO);

    /**
     * 删除对应菜单组
     */
    JsonVO<MenuCatalogDelVO> removeMenuCatalog(MenuCatalogDelDTO menuCatalogDelDTO);
}