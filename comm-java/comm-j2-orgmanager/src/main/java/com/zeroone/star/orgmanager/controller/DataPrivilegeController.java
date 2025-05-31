package com.zeroone.star.orgmanager.controller;


import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j2.orgmanager.dataPrivilege.DataPrivilegeAddDTO;
import com.zeroone.star.project.dto.j2.orgmanager.dataPrivilege.DataPrivilegeDTO;
import com.zeroone.star.project.login.j2.orgmanager.DataPrivilegeApis;
import com.zeroone.star.project.query.j2.orgmanager.dataPrivilege.DataPrivilegeQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiImplicitParam;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

/**
 * <p>
 *  前端控制器
 * </p>
 *
 * @author zake
 * @since 2025-05-21
 */
@RestController
@RequestMapping("/orgmanager/data")
@Api(tags = "组织管理-数据权限")
public class DataPrivilegeController implements DataPrivilegeApis {

    @Override
    @ApiOperation(value = "获取数据权限列表（条件+分页）")
    @GetMapping("/dataPrivilege")
    public JsonVO<PageDTO<DataPrivilegeQuery>> queryDataPrivilege( DataPrivilegeQuery query) {
        return null;
    }

    @Override
    @ApiOperation(value = "添加数据权限")
    @PostMapping("/add")
    public JsonVO<String> addDataPrivilege(@RequestBody DataPrivilegeAddDTO addDTO) {
        return null;
    }

    @Override
    @ApiOperation(value = "修改数据权限")
    @PutMapping("/update")
    public JsonVO<String> modifyDataPrivilege(@RequestBody DataPrivilegeDTO updateDTO) {
        return null;
    }

    @Override
    @ApiOperation(value = "删除数据权限")
    @ApiImplicitParam(name = "dpId", value = "编号", required = true )
    @DeleteMapping("/delete")
    public JsonVO<String> removeDataPrivilege(String dpId) {
        return null;
    }


}

