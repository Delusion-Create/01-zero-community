package com.zeroone.star.menumana.service;


import com.zeroone.star.project.dto.j1.menumana.menudir.MenuCatalogDTO;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.query.j1.menumana.menudir.MenuCatalogQuery;

public interface MenuCatalogService {
    PageDTO<MenuCatalogDTO> getMenuCatalogPage(MenuCatalogQuery query);
    
    String saveMenuCatalog(MenuCatalogDTO menuCatalogDTO);
    
    String updateMenuCatalog(String id, MenuCatalogDTO menuCatalogDTO);
    
    String removeMenuCatalog(String id);
}