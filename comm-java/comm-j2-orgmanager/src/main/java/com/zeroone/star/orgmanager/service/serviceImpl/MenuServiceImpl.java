package com.zeroone.star.orgmanager.service.serviceImpl;

import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.baomidou.mybatisplus.core.conditions.update.UpdateWrapper;
import com.zeroone.star.orgmanager.Entity.MMenuOrg;
import com.zeroone.star.orgmanager.Entity.PPrivilegeGroup;
import com.zeroone.star.orgmanager.Entity.PPrivilegeRel;
import com.zeroone.star.orgmanager.mapper.MMenuOrgMapper;
import com.zeroone.star.orgmanager.mapper.PPrivilegeGroupMapper;
import com.zeroone.star.orgmanager.mapper.PPrivilegeRelMapper;
import com.zeroone.star.orgmanager.service.MenuService;
import com.zeroone.star.project.query.j2.orgmanager.functionAuth.GetMenuTreeQuery;
import com.zeroone.star.project.query.j2.orgmanager.functionAuth.GetRolePermissionQuery;
import com.zeroone.star.project.query.j2.orgmanager.functionAuth.UpdateRolePeissionQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j2.orgmanager.functionAuth.GetMenuTreeVO;
import com.zeroone.star.project.vo.j2.orgmanager.functionAuth.GetRolePermissionVO;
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
                        .eq("status_cd",0)
                        .eq("is_show","Y")
                        .in("p_id",pIds)
        );
        if(menus.isEmpty()) return Collections.emptyList();
        return buildMenuTree(menus);
    }

    @Override
    public List<GetRolePermissionVO> getRolePermission(GetRolePermissionQuery getRolePermissionQuery) {
        //1.查询权限组
        QueryWrapper<PPrivilegeGroup> groupWrapper=new QueryWrapper<PPrivilegeGroup>()
                .eq("pg_id",getRolePermissionQuery.getPgId());
        if (StringUtils.isNotBlank(getRolePermissionQuery.getStoreId())) {
            groupWrapper.eq("store_id", getRolePermissionQuery.getStoreId());
        } else {
            groupWrapper.isNull("store_id"); // 显式处理 store_id 为 NULL 的情况
        }
        List<PPrivilegeGroup> groups=groupMapper.selectList(groupWrapper);
        if(groups.isEmpty())return Collections.emptyList();
        //2.查询权限id
        List<PPrivilegeRel> rels=relMapper.selectList(
                new QueryWrapper<PPrivilegeRel>()
                        .eq("pg_id",getRolePermissionQuery.getPgId())
        );
        if(rels.isEmpty()){
            return Collections.emptyList();
        }
        List<String> pIds=rels.stream()
                .map(PPrivilegeRel::getPId)
                .distinct()
                .collect(Collectors.toList());

        //4.查询菜单项
        List<MMenuOrg> menus=mMenuOrgMapper.selectList(
                new QueryWrapper<MMenuOrg>()
                        .eq("status_cd",0)
                        .eq("is_show","Y")
                        .in("p_id",pIds)
        );
        if(menus.isEmpty()){
            return Collections.emptyList();
        }
        //5.构建菜单树并转换为 GetRolePermissionVO
        List<GetRolePermissionVO> rolePermissionVOs=buildRolePermissionTree(menus);
        return rolePermissionVOs;
    }

    @Override
    public String updateRolePermission(UpdateRolePeissionQuery updateRolePeissionQuery) {
        //1.校验权限组是否存在
        QueryWrapper<PPrivilegeGroup> groupWrapper=new QueryWrapper<PPrivilegeGroup>()
                .eq("pg_id",updateRolePeissionQuery.getPgId());
        if (StringUtils.isNotBlank(updateRolePeissionQuery.getStoreId())) {
            groupWrapper.eq("store_id", updateRolePeissionQuery.getStoreId());
        }else{
            groupWrapper.isNull("store_id");
        }
        PPrivilegeGroup group=groupMapper.selectOne(groupWrapper);
        if(group==null){
            return "权限组不存在";
        }
        //2.验证权限Id是否有效
        QueryWrapper<MMenuOrg> menuWrapper=new QueryWrapper<MMenuOrg>()
                .eq("p_id",updateRolePeissionQuery.getPId())
                .eq("status_cd",0)
                .eq("is_show","Y");
        MMenuOrg menu=mMenuOrgMapper.selectOne(menuWrapper);
        if(menu==null){
            return "权限不存在";
        }
        //3.检查权限关系是否存在
        QueryWrapper<PPrivilegeRel> relWrapper=new QueryWrapper<PPrivilegeRel>()
                .eq("pg_id",updateRolePeissionQuery.getPgId())
                .eq("p_id",updateRolePeissionQuery.getPId());
        PPrivilegeRel existingRel=relMapper.selectOne(relWrapper);
        if("1".equals(updateRolePeissionQuery.getPrivilegeFlag())){
            if(existingRel==null){
                return "权限未分配，无法更新";
            }
        }
        //4.更新权限状态
        String statusCd = "1".equals(updateRolePeissionQuery.getPrivilegeFlag()) ?
                (StringUtils.isNotBlank(updateRolePeissionQuery.getStatusCd()) ? updateRolePeissionQuery.getStatusCd() : "0") : "1";
        UpdateWrapper<PPrivilegeRel> updateWrapper=new UpdateWrapper<PPrivilegeRel>()
                .eq("pg_id",updateRolePeissionQuery.getPgId())
                .eq("p_id",updateRolePeissionQuery.getPId())
                .set("status_cd",statusCd);
        int updated=relMapper.update(null,updateWrapper);
        if(updated>0){
            return "权限状态更新成功";
        }else{
            return "权限状态更新失败";
        }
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
    private List<GetRolePermissionVO> buildRolePermissionTree(List<MMenuOrg> menus) {
        Map<String,GetRolePermissionVO> map=new HashMap<>();
        //转换为GetRolePermissionVO
        List<GetRolePermissionVO> voList=menus.stream().map(menu->{
            GetRolePermissionVO vo=new GetRolePermissionVO();
            BeanUtils.copyProperties(menu,vo);
            vo.setStatusCd(menu.getStatusCd());
            vo.setChildren(new ArrayList<>());
            map.put(vo.getMId(),vo);
            return vo;
        }).collect(Collectors.toList());
        //构建树形结构
        List<GetRolePermissionVO> rootList=new ArrayList<>();
        for (GetRolePermissionVO vo : voList) {
            String parentId=vo.getGId();
            if (StringUtils.isBlank(parentId)||!map.containsKey(parentId)){
                rootList.add(vo);
            }else{
                map.get(parentId).getChildren().add(vo);
            }
        }
        return rootList;
    }
}
