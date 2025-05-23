package com.zeroone.star.menumana.mapper;


import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import com.zeroone.star.menumana.entity.GroupCatalog;
import com.zeroone.star.project.dto.j1.menumana.menudir.*;
import com.zeroone.star.project.query.j1.menumana.menudir.GroupCatalogQuery;
import com.zeroone.star.project.vo.j1.menumana.menudir.GroupCatalogAddVO;
import com.zeroone.star.project.vo.j1.menumana.menudir.GroupCatalogDelVO;
import com.zeroone.star.project.vo.j1.menumana.menudir.GroupCatalogQueryVO;
import org.apache.ibatis.annotations.Delete;
import org.apache.ibatis.annotations.Insert;
import org.apache.ibatis.annotations.Mapper;
import org.apache.ibatis.annotations.Select;

import java.util.List;

@Mapper
public interface GroupCatalogMapper extends BaseMapper<GroupCatalog> {
    /**
     * 获取对应菜单组
     */
    @Select("")
    List<GroupCatalogQueryVO> selectGroupCatalog(GroupCatalogQuery groupCatalogQuery);

    /**
     * 添加对应菜单组
     */
    @Insert("")
    GroupCatalogAddVO insertGroupCatalog(GroupCatalogAddDTO groupCatalogAddDTO);

    /**
     * 删除对应菜单组
     */
    @Delete("")
    GroupCatalogDelVO deleteGroupCatalog(GroupCatalogDelDTO groupCatalogDelDTO);
}
