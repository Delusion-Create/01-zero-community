package com.zeroone.star.menumana.service.impl;

import com.zeroone.star.menumana.entity.MenuCatalog;
import com.zeroone.star.menumana.mapper.IMenuCatalogMapper;
import com.zeroone.star.menumana.service.IMenuCatalogService;
import com.zeroone.star.project.dto.menumana.MenuCatalogAddDTO;
import com.zeroone.star.project.dto.menumana.MenuCatalogDelDTO;
import com.zeroone.star.project.query.menumana.MenuCatalogQuery;
import com.zeroone.star.project.vo.menumana.MenuCatalogAddVO;
import com.zeroone.star.project.vo.menumana.MenuCatalogDelVO;
import com.zeroone.star.project.vo.menumana.MenuCatalogQueryVO;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;

import java.util.List;

@Service
public class MenuCatalogServiceImpl implements IMenuCatalogService {
    @Autowired
    IMenuCatalogMapper menuCatalogMapper;

    @Override
    public List<MenuCatalogQueryVO> listMenuCatalog(MenuCatalogQuery menuCatalogQuery) {
        List<MenuCatalog> menuCatalogs = menuCatalogMapper.selectByConditions(menuCatalogQuery);
        /*
            之后根据数据库中查询的结果
            封装为List<MenuCatalogQueryVO>对象返回
         */
        return null;
    }

    @Override
    public MenuCatalogAddVO saveMenuCatalog(MenuCatalogAddDTO menuCatalogAddDTO) {
        Integer affectedRows = menuCatalogMapper.insertMenuCatalog(menuCatalogAddDTO);
        /*
            之后封装为MenuCatalogAddVO对象返回
         */
        return null;
    }

    @Override
    public MenuCatalogDelVO removeMenuCatalog(MenuCatalogDelDTO menuCatalogDelDTO) {
        Integer affectedRows = menuCatalogMapper.deleteMenuCatalog(menuCatalogDelDTO);
        /*
            之后封装为MenuCatalogDelVO对象返回
         */
        return null;
    }
}
