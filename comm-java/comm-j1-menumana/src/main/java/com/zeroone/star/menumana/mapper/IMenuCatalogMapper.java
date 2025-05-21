package com.zeroone.star.menumana.mapper;

import com.zeroone.star.menumana.entity.MenuCatalog;
import com.zeroone.star.project.dto.menumana.MenuCatalogAddDTO;
import com.zeroone.star.project.dto.menumana.MenuCatalogDelDTO;
import com.zeroone.star.project.query.menumana.MenuCatalogQuery;
import com.zeroone.star.project.vo.menumana.MenuCatalogAddVO;
import org.apache.ibatis.annotations.Delete;
import org.apache.ibatis.annotations.Insert;
import org.apache.ibatis.annotations.Mapper;
import org.apache.ibatis.annotations.Select;

import java.util.List;

@Mapper
public interface IMenuCatalogMapper {
    /**
     * 根据条件查询菜单组
     */
    @Select("")
    List<MenuCatalog> selectByConditions(MenuCatalogQuery menuCatalogQuery);
    /**
     * 添加对应菜单组
     */
    @Insert("")
    Integer insertMenuCatalog(MenuCatalogAddDTO menuCatalogAddDTO);
    /**
     * 删除对应菜单组
     */
    @Delete("")
    Integer deleteMenuCatalog(MenuCatalogDelDTO menuCatalogDelDTO);
}
