package com.zeroone.star.project.menumana.menuitem;

import com.zeroone.star.project.dto.menumana.menuitem.MenuPrivilegeTreeDTO;
import com.zeroone.star.project.vo.JsonVO;

/**
 * 菜单管理：菜单项：获取菜单名称树接口
 */
public interface MenuPriviliegeTreeApis {
    /**
     * 获取菜单名称树
     * @return
     */
    JsonVO<MenuPrivilegeTreeDTO> getMenuPrivilegeTree();

}
