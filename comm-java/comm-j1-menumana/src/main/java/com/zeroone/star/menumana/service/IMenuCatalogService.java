package com.zeroone.star.menumana.service;

import com.zeroone.star.project.dto.menumana.MenuCatalogAddDTO;
import com.zeroone.star.project.dto.menumana.MenuCatalogDelDTO;
import com.zeroone.star.project.query.menumana.MenuCatalogQuery;
import com.zeroone.star.project.vo.menumana.MenuCatalogAddVO;
import com.zeroone.star.project.vo.menumana.MenuCatalogDelVO;
import com.zeroone.star.project.vo.menumana.MenuCatalogQueryVO;

import java.util.List;

public interface IMenuCatalogService {
    /**
     * 查询对应菜单组列表（条件+分页）
     */
    List<MenuCatalogQueryVO> listMenuCatalog(MenuCatalogQuery menuCatalogQuery);
    /**
     * 添加对应菜单组
     */
    MenuCatalogAddVO saveMenuCatalog(MenuCatalogAddDTO menuCatalogAddDTO);
    /**
     * 删除对应菜单组
     */
    MenuCatalogDelVO removeMenuCatalog(MenuCatalogDelDTO menuCatalogDelDTO);
}
