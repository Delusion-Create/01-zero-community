package com.zeroone.star.menumana.service.impl;

import com.zeroone.star.menumana.service.MenuCatalogService;
import com.zeroone.star.project.dto.j1.menumana.menudir.AddMenuCatalogDTO;
import com.zeroone.star.project.dto.j1.menumana.menudir.MenuCatalogDTO;
import com.zeroone.star.project.dto.j1.menumana.menudir.UpdateMenuCatalogDTO;
import com.zeroone.star.project.query.j1.menumana.menudir.MenuCatalogQuery;
import org.springframework.stereotype.Service;

import java.util.List;

@Service
public class MenuCatalogServiceImpl implements MenuCatalogService {
    @Override
    public List<MenuCatalogDTO> listMenuCatalogPage(MenuCatalogQuery query) {
        return null;
    }

    @Override
    public String saveMenuCatalog(AddMenuCatalogDTO addMenuCatalogDTO) {
        return "";
    }

    @Override
    public String updateMenuCatalog(UpdateMenuCatalogDTO updateMenuCatalogDTO) {
        return "";
    }

    @Override
    public String removeMenuCatalog(String id) {
        return "";
    }
}
