package com.zeroone.star.orgmanager.service.serviceImpl;

import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.zeroone.star.orgmanager.Entity.MMenuOrg;
import com.zeroone.star.orgmanager.Entity.PPrivilegeGroup;
import com.zeroone.star.orgmanager.Entity.PPrivilegeRel;
import com.zeroone.star.orgmanager.mapper.MMenuOrgMapper;
import com.zeroone.star.orgmanager.mapper.PPrivilegeGroupMapper;
import com.zeroone.star.orgmanager.mapper.PPrivilegeRelMapper;
import com.zeroone.star.orgmanager.service.MenuService;
import com.zeroone.star.project.vo.j2.orgmanager.functionAuth.GetMenuTreeVO;
import org.apache.commons.lang3.StringUtils;
import org.springframework.beans.BeanUtils;
import org.springframework.beans.factory.annotation.Autowired;
import org.springframework.stereotype.Service;

import java.util.*;
import java.util.stream.Collectors;

@Service
public class MenuServiceImpl implements MenuService {
    @Autowired
    private MMenuOrgMapper mMenuOrgMapper;
    @Autowired
    private PPrivilegeGroupMapper groupMapper;
    @Autowired
    private PPrivilegeRelMapper relMapper;

    public List<GetMenuTreeVO> getMenuTree(String storeId) {
        //1.查权限组
        List<PPrivilegeGroup> groups=groupMapper.selectList(
                new QueryWrapper<PPrivilegeGroup>()
                .eq("store_id",storeId)
        );
        if(groups.isEmpty())return Collections.emptyList();
        List<String> pgIds=groups.stream().map(PPrivilegeGroup::getPgId).collect(Collectors.toList());
        //2.查权限Id
        List<PPrivilegeRel> rels=relMapper.selectList(
                new QueryWrapper<PPrivilegeRel>().in("pg_id",pgIds)
        );
        if(rels.isEmpty())return Collections.emptyList();
        List<String> pIds=rels.stream().map(PPrivilegeRel::getPId).distinct().collect(Collectors.toList());
        //3.查菜单项
        List<MMenuOrg> menus= mMenuOrgMapper.selectList(
                new QueryWrapper<MMenuOrg>()
                        .eq("store_cd",0)
                        .eq("is_show","Y")
                        .eq("p_id",pIds)
        );
        if(menus.isEmpty()) return Collections.emptyList();
        return buildMenuTree(menus);
    }
        private List<GetMenuTreeVO> buildMenuTree(List<MMenuOrg> menus) {
            Map<String,GetMenuTreeVO> map=new HashMap<>();

            List<GetMenuTreeVO> voList=menus.stream().map(menu->{
                GetMenuTreeVO vo=new GetMenuTreeVO();
                BeanUtils.copyProperties(menu,vo);
                vo.setChildren(new ArrayList<>());
                map.put(vo.getMId(),vo);
                return vo;
            }).collect(Collectors.toList());
            List<GetMenuTreeVO> rootList=new ArrayList<>();
            for (GetMenuTreeVO vo : voList) {
                String parentId=vo.getGId();
                if(StringUtils.isBlank(parentId)||!map.containsKey(parentId)){
                    rootList.add(vo);
                }else{
                    map.get(parentId).getChildren().add(vo);
                }
            }
            return rootList;
    }
}
