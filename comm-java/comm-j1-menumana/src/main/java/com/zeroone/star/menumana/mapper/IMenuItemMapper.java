package com.zeroone.star.menumana.mapper;

import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import com.zeroone.star.menumana.entity.Menu;
import com.zeroone.star.menumana.entity.MenuItem;
import com.zeroone.star.project.dto.j1.menumana.menuitem.AddMenuItemDTO;
import com.zeroone.star.project.dto.j1.menumana.menuitem.DeleteMenuItemDTO;
import com.zeroone.star.project.dto.j1.menumana.menuitem.MenuItemDTO;
import com.zeroone.star.project.dto.j1.menumana.menuitem.ModifyMenuItemDTO;
import com.zeroone.star.project.query.j1.menumana.menuitem.MenuItemQuery;
import org.apache.ibatis.annotations.Delete;
import org.apache.ibatis.annotations.Insert;
import org.apache.ibatis.annotations.Select;
import org.apache.ibatis.annotations.Update;
import org.mapstruct.Mapper;

import java.util.List;

/**
 * @Description
 * @Author eu
 * @Date 2025/5/25
 */
@Mapper
public interface IMenuItemMapper extends BaseMapper<MenuItem> {
//    @Select("")
//    List<MenuItemDTO> selectMenuItem(MenuItemQuery query);
//
//    @Insert("")
//    Integer insertMenuItem(AddMenuItemDTO addMenuItemDTO);
//
//    @Delete("")
//    Integer deleteMenuItem(DeleteMenuItemDTO deleteMenuItemDTO);
//
//    @Update("")
//    Integer updateMenuItem(ModifyMenuItemDTO modifyMenuItemDTO);
}
