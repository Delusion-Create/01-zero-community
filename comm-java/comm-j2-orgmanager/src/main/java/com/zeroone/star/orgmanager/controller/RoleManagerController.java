package com.zeroone.star.orgmanager.controller;


import com.zeroone.star.project.dto.j2.orgmanager.rolemanage.RoleAddDTO;
import com.zeroone.star.project.dto.j2.orgmanager.rolemanage.RoleDTO;
import com.zeroone.star.project.j2.orgmanager.RoleManagerApis;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

import java.util.List;

@RestController
@RequestMapping("/orgmanager/role-manage")
@Api(tags = "组织管理-角色权限-角色基础信息")
public class RoleManagerController implements RoleManagerApis {

    /**
     * 根据传入条件分页查询角色
     * @return 查询结果
     */
    @ApiOperation(value = "获取角色列表")
    @GetMapping("/query")
    @Override
    public JsonVO<List<RoleDTO>> queryAllRole(String store_id) {
        return null;
    }

    /**
     * 增加角色
     * @param addDTO
     */
    @ApiOperation(value = "添加角色")
    @PostMapping("/add")
    @Override
    public JsonVO<String> addRole(@RequestBody RoleAddDTO addDTO) {
        return null;
    }

    /**
     * 修改角色
     * @param dto
     */
    @ApiOperation(value = "修改角色")
    @PutMapping("/update")
    @Override
    public JsonVO<String> modifyRole(@RequestBody RoleDTO dto) {
        return null;
    }

    /**
     * 删除角色
     * @param id 角色id
     */
    @ApiOperation(value = "删除角色")
    @DeleteMapping("/delete")
    @Override
    public JsonVO<String> deleteRole(String id) {
        return null;
    }
}
