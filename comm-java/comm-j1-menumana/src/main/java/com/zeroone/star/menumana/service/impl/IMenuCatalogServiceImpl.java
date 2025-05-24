package com.zeroone.star.menumana.service.impl;

import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.menumana.entity.MenuCatalog;
import com.zeroone.star.menumana.mapper.IMenuCatalogMapper;
import com.zeroone.star.menumana.service.IMenuCatalogService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j1.menumana.menudir.*;
import com.zeroone.star.project.query.j1.menumana.menudir.MenuCatalogGroupQuery;
import com.zeroone.star.project.query.j1.menumana.menudir.MenuCatalogQuery;
import com.zeroone.star.project.vo.j1.menumana.menudir.MenuCatalogAddVO;
import com.zeroone.star.project.vo.j1.menumana.menudir.MenuCatalogDelVO;
import com.zeroone.star.project.vo.j1.menumana.menudir.MenuCatalogQueryVO;
import org.springframework.stereotype.Service;

import javax.annotation.Resource;
import java.util.List;

@Service
public class IMenuCatalogServiceImpl extends ServiceImpl<IMenuCatalogMapper, MenuCatalog> implements IMenuCatalogService {

    @Resource
    MsMenuCatalogMapper ms;

    @Override
    public PageDTO<MenuCatalogDTO> listMenuCatalogPage(MenuCatalogQuery query) {
        Page<MenuCatalog> page = new Page<>(query.getPageIndex(), query.getPageSize());
        QueryWrapper<MenuCatalog> wrapper = new QueryWrapper<>();

        // 使用 String.isEmpty() 或 Objects.nonNull() 替代 isNotBlank
        wrapper.lambda()
                .eq(query.getName() != null && !query.getName().isEmpty(), MenuCatalog::getName, query.getName())
                .eq(query.getStoreType() != null && !query.getStoreType().isEmpty(), MenuCatalog::getStoreType, query.getStoreType())
                .eq(query.getIsShow() != null && !query.getIsShow().isEmpty(), MenuCatalog::getIsShow, query.getIsShow())
                .orderByAsc(MenuCatalog::getSeq);

        Page<MenuCatalog> pageResult = baseMapper.selectPage(page, wrapper);
        return PageDTO.create(pageResult, src -> ms.MenuCatalogToDto(src));
    }

    @Override
    public MenuCatalogDTO saveMenuCatalog(AddMenuCatalogDTO addMenuCatalogDTO) {
        return null;
    }

    @Override
    public MenuCatalogDTO updateMenuCatalog(UpdateMenuCatalogDTO updateMenuCatalogDTO) {
        return null;
    }

    @Override
    public MenuCatalogDTO removeMenuCatalog(String id) {
        return null;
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
