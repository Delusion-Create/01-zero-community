package com.zeroone.star.menumana.mapper;

import com.baomidou.mybatisplus.core.mapper.BaseMapper;
import com.zeroone.star.menumana.entity.EasyMenu;
import com.zeroone.star.menumana.entity.UserMenu;
import org.apache.ibatis.annotations.Insert;
import org.apache.ibatis.annotations.Mapper;
import org.apache.ibatis.annotations.Select;

import java.util.List;


@Mapper
public interface ICommonMenuMapper extends BaseMapper<UserMenu> {

    @Select("select p_id from p_privilege_user where user_id=#{userId} and privilege_flag='1'")
    String selectPId(String userId);

    @Select("select name,g_id from m_menu where p_id in (select p_id from p_privilege_rel where pg_id=#{pId})")
    List<EasyMenu> listMenuName(String pId);

    @Select("select name from m_menu_group where g_id=#{gId}")
    String selectGroupName(String gId);

    @Select("select m_id from m_menu where name = #{name}")
    String selectMId(String menuName);

    @Select("select url from m_menu where name = #{name}")
    String selectUrl(String menuName);

    @Insert("insert into m_menu_user()")
    Boolean addNewCommonMenu(UserMenu userMenu);
}
