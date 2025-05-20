package com.zeroone.star.project.menumana;

import com.zeroone.star.project.dto.menumana.MenuCatalogAddDTO;
import com.zeroone.star.project.dto.menumana.MenuCatalogDelDTO;
import com.zeroone.star.project.query.menumana.MenuCatalogQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.menumana.MenuCatalogAddVO;
import com.zeroone.star.project.vo.menumana.MenuCatalogDelVO;
import com.zeroone.star.project.vo.menumana.MenuCatalogQueryVO;

import java.util.List;

public interface MenuCatalogApis {
    /**
     * 获取对应菜单组列表(条件+分页)
     */
    JsonVO<List<MenuCatalogQueryVO>> queryMenuCatalog(MenuCatalogQuery menuCatalogQuery);
    /**
     * 添加对应菜单组
     */
    JsonVO<MenuCatalogAddVO> addMenuCatalog(MenuCatalogAddDTO menuCatalogAddDTO);
    /**
     * 删除对应菜单组
     */
    JsonVO<MenuCatalogDelVO> removeMenuCatalog(MenuCatalogDelDTO menuCatalogDelDTO);
}
