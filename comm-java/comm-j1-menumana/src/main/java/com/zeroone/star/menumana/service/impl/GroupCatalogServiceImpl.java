package com.zeroone.star.menumana.service.impl;

import com.zeroone.star.menumana.service.IGroupCatalogService;
import com.zeroone.star.project.dto.j1.menumana.menudir.GroupCatalogAddDTO;
import com.zeroone.star.project.dto.j1.menumana.menudir.GroupCatalogDelDTO;
import com.zeroone.star.project.query.j1.menumana.menudir.GroupCatalogQuery;
import com.zeroone.star.project.vo.j1.menumana.menudir.GroupCatalogAddVO;
import com.zeroone.star.project.vo.j1.menumana.menudir.GroupCatalogDelVO;
import com.zeroone.star.project.vo.j1.menumana.menudir.GroupCatalogQueryVO;
import org.springframework.stereotype.Service;

import java.util.List;

@Service
public class GroupCatalogServiceImpl implements IGroupCatalogService {

    @Override
    public List<GroupCatalogQueryVO> listMenuCatalogGroup(GroupCatalogQuery groupCatalogQuery) {
        return null;
    }

    @Override
    public GroupCatalogAddVO saveMenuCatalogGroup(GroupCatalogAddDTO groupCatalogAddDTO) {
        return null;
    }

    @Override
    public GroupCatalogDelVO removeMenuCatalogGroup(GroupCatalogDelDTO groupCatalogDelDTO) {
        return null;
    }
}
