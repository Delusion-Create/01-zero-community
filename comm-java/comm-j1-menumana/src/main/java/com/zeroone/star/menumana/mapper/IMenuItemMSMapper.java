package com.zeroone.star.menumana.mapper;

import com.zeroone.star.menumana.entity.Menu;
import com.zeroone.star.menumana.entity.MenuItem;
import com.zeroone.star.project.dto.j1.menumana.menuitem.AddMenuItemDTO;
import com.zeroone.star.project.dto.j1.menumana.menuitem.DeleteMenuItemDTO;
import com.zeroone.star.project.dto.j1.menumana.menuitem.MenuItemDTO;
import com.zeroone.star.project.dto.j1.menumana.menuitem.ModifyMenuItemDTO;
import org.mapstruct.Mapper;

/**
 * @Description
 * @Author eu
 * @Date 2025/5/25
 */
@Mapper(componentModel = "spring")
public interface IMenuItemMSMapper {
    MenuItemDTO doToDTO(MenuItem menuItem);

    MenuItem dtoToDo(MenuItemDTO dto);

    MenuItem addDtoTODo(AddMenuItemDTO dto);

    //MenuItem deleteDtoTODo(DeleteMenuItemDTO dto);

    MenuItem modifyDtoTODo(ModifyMenuItemDTO dto);
}
