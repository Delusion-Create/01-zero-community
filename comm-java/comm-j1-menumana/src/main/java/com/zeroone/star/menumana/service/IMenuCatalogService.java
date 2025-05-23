package com.zeroone.star.menumana.service;


import com.baomidou.mybatisplus.extension.service.IService;
import com.zeroone.star.menumana.entity.MenuCatalog;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j1.menumana.menudir.*;
import com.zeroone.star.project.query.j1.menumana.menudir.MenuCatalogGroupQuery;
import com.zeroone.star.project.query.j1.menumana.menudir.MenuCatalogQuery;
import com.zeroone.star.project.vo.j1.menumana.menudir.MenuCatalogAddVO;
import com.zeroone.star.project.vo.j1.menumana.menudir.MenuCatalogDelVO;
import com.zeroone.star.project.vo.j1.menumana.menudir.MenuCatalogQueryVO;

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