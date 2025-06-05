package com.zeroone.star.menumana.service.impl;

import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.zeroone.star.menumana.entity.MenuItem;
import com.zeroone.star.menumana.mapper.MSMenuItemMapper;
import com.zeroone.star.menumana.mapper.MenuItemMapper;
import com.zeroone.star.menumana.service.IMenuItemService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j1.menumana.menuitem.AddMenuItemDTO;
import com.zeroone.star.project.dto.j1.menumana.menuitem.DeleteMenuItemDTO;
import com.zeroone.star.project.dto.j1.menumana.menuitem.MenuItemDTO;
import com.zeroone.star.project.dto.j1.menumana.menuitem.ModifyMenuItemDTO;
import com.zeroone.star.project.query.j1.menumana.menuitem.MenuItemQuery;
import com.zeroone.star.project.vo.JsonVO;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;
import org.springframework.util.StringUtils;

import javax.annotation.Resource;
import java.util.Date;
import java.util.List;

/**
 * @Description
 * @Author eu
 * @Date 2025/5/25
 */
@Service
public class MenuItemServiceImpl  implements IMenuItemService {

    @Autowired
    MSMenuItemMapper ms;

    @Resource
    MenuItemMapper mapper;
    @Override
    public PageDTO<MenuItemDTO> listAllMenuItemsPage(MenuItemQuery query) {
        //获取分页对象
        Page<MenuItem> page = new Page<>(query.getPageIndex(), query.getPageSize());
        //构造查询
        QueryWrapper<MenuItem> wrapper = new QueryWrapper<>();
        //如果姓名不为空，根据姓名查询（支持模糊查询）
        wrapper.like(!StringUtils.isEmpty(query.getName()),"name",query.getName());
        wrapper.like(!StringUtils.isEmpty(query.getGid()),"g_id",query.getGid());
        //排序
        wrapper.orderBy(true,false,"g_id");
        //执行查询
        Page<MenuItem> pageResult = mapper.selectPage(page, wrapper);
        return PageDTO.create(pageResult, src -> ms.doToDTO(src));
    }

    @Override
    public JsonVO<String> addMenuItem(AddMenuItemDTO addMenuItemDTO) {
        //获取do
        MenuItem menuItem =ms.addDtoTODo(addMenuItemDTO);
        //新增对象
        //判断是否存在
        MenuItem exist = mapper.selectByName(menuItem.getName());
        if (exist!=null){
            return JsonVO.fail("该菜单项已存在，请勿重复添加");
        }
        //
        menuItem.setCreateTime(new Date());
        int rows= mapper.insert(menuItem);
        return rows>0?JsonVO.success("添加成功"):JsonVO.fail("添加失败");
    }

    @Override
    public JsonVO<String> deleteMenuItem(DeleteMenuItemDTO deleteMenuItemDTO) {
        //单个删除
        //获得要删除的菜单项的id
        String id = deleteMenuItemDTO.getMid();
        //判断是否存在
        MenuItem exist = mapper.selectById(id);
        if (exist == null) {
            return JsonVO.fail("该菜单项不存在");
        }
         //如果有菜单项ID，删除
        int row = mapper.deleteById(id);
        return row > 0 ? JsonVO.success("删除成功"):JsonVO.fail("删除失败");
    }

    @Override
    public JsonVO<String> modifyMenuItem(ModifyMenuItemDTO modifyMenuItemDTO) {
        //获取do
        MenuItem menuItem = ms.modifyDtoTODo(modifyMenuItemDTO);
        //判断是否存在
        MenuItem exist = mapper.selectById(menuItem.getMid());
        if (exist == null ) {
            return JsonVO.fail("该菜单项不存在");
        }
        //执行修改
        int rows = mapper.updateById(menuItem);
        return rows > 0 ?JsonVO.success("修改成功"):JsonVO.fail("修改失败");
    }
}
