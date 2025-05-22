package com.zeroone.star.menumana.service.impl;

import com.zeroone.star.menumana.service.MenuCatalogService;
import com.zeroone.star.project.dto.j1.menumana.menudir.*;
import com.zeroone.star.project.query.j1.menumana.menudir.MenuCatalogGroupQuery;
import com.zeroone.star.project.query.j1.menumana.menudir.MenuCatalogQuery;
import com.zeroone.star.project.vo.j1.menumana.menudir.MenuCatalogAddVO;
import com.zeroone.star.project.vo.j1.menumana.menudir.MenuCatalogDelVO;
import com.zeroone.star.project.vo.j1.menumana.menudir.MenuCatalogQueryVO;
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

    @Override
    public List<MenuCatalogQueryVO> listMenuCatalogGroup(MenuCatalogGroupQuery menuCatalogQuery) {
        return null;
    }

    @Override
    public MenuCatalogAddVO saveMenuCatalogGroup(MenuCatalogAddDTO menuCatalogAddDTO) {
        return null;
    }

    @Override
    public MenuCatalogDelVO removeMenuCatalogGroup(MenuCatalogDelDTO menuCatalogDelDTO) {
        return null;
    }
}
