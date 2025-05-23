package com.zeroone.star.orgmanager.controller;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j2.orgmanager.rolepermission.AddEmpListDTO;
import com.zeroone.star.project.dto.j2.orgmanager.rolepermission.EmpListDTO;
import com.zeroone.star.project.j2.orgmanager.rolepermission.EmpListApis;
import com.zeroone.star.project.query.j2.orgmanager.rolepermission.EmpListQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiImplicitParam;
import io.swagger.annotations.ApiImplicitParams;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

/**
 * 员工关联控制器
 */
@Api(tags = "组织管理-角色权限-员工关联")
@RestController
@RequestMapping("/orgmanager/group/role")
public class EmpListController implements EmpListApis {

    @ApiOperation(value = "获取已关联员工列表（条件+分页）",notes = "根据角色查询列表")
    @Override
    @GetMapping("/emplist")
    public JsonVO<PageDTO<EmpListDTO>> queryEmpList(EmpListQuery query) {
        return null;
    }


    @ApiOperation(value = "新增关联",notes = "根据ID新增关联")
    @Override
    @PostMapping("/emplist")
    public JsonVO<String> addEmpList(@RequestBody AddEmpListDTO addEmpListDTO) {
        return null;
    }
    @ApiImplicitParam(name = "userId", value = "用户ID", required = true)
    @ApiOperation(value = "删除关联",notes = "根据ID删除关联")
    @Override
    @DeleteMapping("/emplist")
    public JsonVO<String> removeEmpList(String userId) {
        return null;
    }
}
