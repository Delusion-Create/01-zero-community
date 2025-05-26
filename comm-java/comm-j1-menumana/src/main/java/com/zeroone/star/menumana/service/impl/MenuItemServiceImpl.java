package com.zeroone.star.menumana.service.impl;

import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.zeroone.star.menumana.entity.MenuItem;
import com.zeroone.star.menumana.mapper.IMenuItemMapper;
import com.zeroone.star.menumana.mapper.MenuItemMSMapper;
import com.zeroone.star.menumana.service.IMenuItemService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j1.menumana.menuitem.AddMenuItemDTO;
import com.zeroone.star.project.dto.j1.menumana.menuitem.DeleteMenuItemDTO;
import com.zeroone.star.project.dto.j1.menumana.menuitem.MenuItemDTO;
import com.zeroone.star.project.dto.j1.menumana.menuitem.ModifyMenuItemDTO;
import com.zeroone.star.project.query.j1.menumana.menuitem.MenuItemQuery;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.beans.factory.annotation.Qualifier;
import org.springframework.stereotype.Service;
import org.springframework.util.StringUtils;

import javax.annotation.Resource;
import java.time.LocalDateTime;
import java.util.Date;

/**
 * @Description
 * @Author eu
 * @Date 2025/5/25
 */
@Service
public class MenuItemServiceImpl  implements IMenuItemService {

    @Autowired
    MenuItemMSMapper ms;

    @Resource
    IMenuItemMapper mapper;
    @Override
    public PageDTO<MenuItemDTO> listAllMenuItemsPage(MenuItemQuery query) {
        //获取分页对象
        Page<MenuItem> page = new Page<>(query.getPageIndex(), query.getPageSize());
        //构造查询
        QueryWrapper<MenuItem> wrapper = new QueryWrapper<>();
        //如果姓名不为空，根据姓名查询（模糊查询）
        wrapper.like(!StringUtils.isEmpty(query.getName()),"name",query.getName());
        wrapper.like(!StringUtils.isEmpty(query.getMid()),"m_id",query.getMid());
        //排序
        wrapper.orderBy(true,false,"m_id");
        //执行查询
        Page<MenuItem> pageResult = mapper.selectPage(page, wrapper);
        return PageDTO.create(pageResult, src -> ms.doToDTO(src));
    }

    @Override
    public String addMenuItem(AddMenuItemDTO addMenuItemDTO) {
        //获取do
        MenuItem menuItem =ms.addDtoTODo(addMenuItemDTO);
        //新增对象
        //判断是否存在
        MenuItem exist = mapper.selectByName(menuItem.getName());
        if (exist!=null){
            return "该菜单项已存在";
        }
        //
        menuItem.setCreateTime(new Date());
        int rows= mapper.insert(menuItem);
        return rows>0?"添加成功":"添加失败";
    }

    @Override
    public String deleteMenuItems(DeleteMenuItemDTO deleteMenuItemDTO) {
        return "";
    }

    @Override
    public String modifyMenuItem(ModifyMenuItemDTO modifyMenuItemDTO) {
        return "";
    }
}
