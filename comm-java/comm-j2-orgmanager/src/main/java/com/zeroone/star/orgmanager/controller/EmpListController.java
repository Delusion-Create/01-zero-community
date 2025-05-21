package com.zeroone.star.orgmanager.controller;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j2.orgmanager.rolepermission.AddEmpListDTO;
import com.zeroone.star.project.dto.j2.orgmanager.rolepermission.EmpListDTO;
import com.zeroone.star.project.j2.orgmanager.rolepermission.EmpListApis;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.ApiImplicitParam;
import io.swagger.annotations.ApiImplicitParams;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

/**
 * 员工关联控制器
 */
@RestController
@RequestMapping("/role")
public class EmpListController implements EmpListApis {
    @ApiOperation(value = "查询员工列表")
    @Override
    @GetMapping("/emplist")
    public JsonVO<PageDTO<EmpListDTO>> queryEmpList(String name) {
        return null;
    }
    @ApiOperation(value = "新增关联")
    @Override
    @PostMapping("/emplist")
    public JsonVO<String> addEmpList(@RequestBody AddEmpListDTO addEmpListDTO) {
        return null;
    }
    @ApiImplicitParam(name = "userId", value = "用户ID", required = true)
    @ApiOperation(value = "删除关联")
    @Override
    @DeleteMapping("/emplist")
    public JsonVO<String> removeEmpList(String userId) {
        return null;
    }
}
