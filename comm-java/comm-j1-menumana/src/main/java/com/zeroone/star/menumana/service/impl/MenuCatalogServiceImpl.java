package com.zeroone.star.menumana.service.impl;

import com.zeroone.star.menumana.service.MenuCatalogService;
import com.zeroone.star.project.dto.j1.menumana.menudir.MenuCatalogDTO;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.query.j1.menumana.menudir.MenuCatalogQuery;
import org.springframework.stereotype.Service;

@Service
public class MenuCatalogServiceImpl implements MenuCatalogService {
    @Override
    public PageDTO<MenuCatalogDTO> getMenuCatalogPage(MenuCatalogQuery query) {
        return null;
    }

    @Override
    public String saveMenuCatalog(MenuCatalogDTO menuCatalogDTO) {
        return "";
    }

    @Override
    public String updateMenuCatalog(String id, MenuCatalogDTO menuCatalogDTO) {
        return "";
    }

    @Override
    public String removeMenuCatalog(String id) {
        return "";
    }
}
