package com.zeroone.star.menumana.controller;

import com.zeroone.star.menumana.entity.privilege.Privilege;
import com.zeroone.star.menumana.service.impl.privilege.MsPrivilegeMapper;
import com.zeroone.star.menumana.service.privilege.IPrivilegeService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j1.menumana.privilege.PrivilegeAddDTO;
import com.zeroone.star.project.dto.j1.menumana.privilege.PrivilegeDTO;
import com.zeroone.star.project.j1.menumana.menuitem.PrivilegeApis;
import com.zeroone.star.project.query.j1.privilege.PrivilegeQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

import javax.annotation.Resource;

/**
 * \* @author cv
 * \* Time: 2025/5/20 + 13:27
 * \* Description:
 * \
 */
@RestController
@Api(tags = "菜单项")
@RequestMapping("/menumana/privilege")
public class PrivilegeController implements PrivilegeApis {

    @Resource
    IPrivilegeService service;

    @Resource
    MsPrivilegeMapper ms;

    @Override
    @PostMapping("/add-privilege")
    @ApiOperation(value="添加权限")
    public JsonVO<String> addPrivilege(@RequestBody PrivilegeAddDTO privilegeAddDTO) {
        Privilege privilege = ms.addDtoToPrivilege(privilegeAddDTO);
        if (service.save(privilege)) {
            return JsonVO.success(privilege.getPId());
        }
        return JsonVO.fail(null);
    }

    @Override
    @PutMapping("/modify-privilege")
    @ApiOperation(value = "修改权限")
    public JsonVO<String> modifyPrivilege(@RequestBody PrivilegeDTO privilegeDTO) {
        if(service.updateById(ms.dtoToDo(privilegeDTO))){
            return JsonVO.success("权限修改成功");
        }
        return JsonVO.fail(null);
    }

    @Override
    @GetMapping("/query-condition")
    @ApiOperation(value = "权限查询（条件与分页）")
    public JsonVO<PageDTO<PrivilegeDTO>> queryAll(PrivilegeQuery condition) {
        return JsonVO.success(service.listByCondition(condition));
    }

    @Override
    @DeleteMapping("/delete-privilege/{id}") // 使用路径参数
    @ApiOperation(value = "删除权限")
    public JsonVO<String> deletePrivilege(@PathVariable String id) {
        if (service.removeById(id)) {
            return JsonVO.success("权限删除成功");
        }
        return JsonVO.fail("权限删除失败，ID不存在");
    }

}
