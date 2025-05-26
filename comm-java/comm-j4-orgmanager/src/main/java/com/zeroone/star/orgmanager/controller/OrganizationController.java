package com.zeroone.star.orgmanager.controller;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j4.orgmanager.AssociatedStaffDTO;
import java.util.List;
import com.zeroone.star.project.dto.j4.orgmanager.AddOrganizationDTO;
import com.zeroone.star.project.dto.j4.orgmanager.ModifyOrganizationDTO;
import com.zeroone.star.project.dto.j4.orgmanager.OrgStaffDTO;
import com.zeroone.star.project.j4.orgmanager.OrganizationApis;
import com.zeroone.star.project.query.j4.orgmanager.orgmessage.AssociatedStaffQuery;
import com.zeroone.star.project.query.j4.orgmanager.orgmessage.OrgStaffQuery;
import com.zeroone.star.project.query.j4.orgmanager.orgmessage.OrganizationQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j4.orgmanager.ClassOrganizationVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiImplicitParam;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

/**
 * @Author: dashuai
 * @Description: 组织信息接口
 */
@RestController
@RequestMapping("/orgmanager/organization")
@Api(tags = "组织信息接口")
public class OrganizationController implements OrganizationApis {
    @GetMapping("/get-tree")
    @ApiOperation(value = "获取组织名称树")
    @Override
    public JsonVO<List<ClassOrganizationVO>> getOrganizationTree(OrganizationQuery query) {
        return null;
    }


    @PostMapping("/add")
    @ApiOperation(value = "添加组织")
    @Override
    public JsonVO<String> addOrganization(@RequestBody AddOrganizationDTO addOrganizationDTO) {
        return null;
    }


    @PutMapping("/put")
    @ApiOperation(value = "修改组织")
    @ApiImplicitParam(name = "userId", value = "用户Id列表")
    @Override
    public JsonVO<String> modifyOrganization(@RequestBody ModifyOrganizationDTO modifyOrganizationDTO) {
        return  null;
    }


    //Ai
    @DeleteMapping("/delete")
    @ApiOperation(value = "删除组织")
    @ApiImplicitParam(name = "orgId",value = "组织id",required = true)
    //Altolia负责的,就改了个value名字,把组织员工id改为上面的那个,其他都没改
    @Override
    public JsonVO<String> removeOrganization(String orgId) {
        return null;
    }

    @GetMapping("/querystaff")
    @ApiOperation(value = "获取组织员工列表（分页+条件）")
    @Override
    public JsonVO<PageDTO<OrgStaffDTO>> queryOrgStaff(OrgStaffQuery orgStaffQuery) {
        return null;
    }

    @GetMapping("/queryassociated")
    @ApiOperation("关联员工之前要查询 （分页+条件）")
    @Override
    public JsonVO<PageDTO<AssociatedStaffDTO>> queryAllStaffs(AssociatedStaffQuery associatedStaffQuery) {
        return null;
    }

    @PostMapping("/associatedstaffs")
    @ApiOperation("关联员工")
    //Altolia负责的 修改了@ApiImplicitParam和添加@RequestBody注解
    @ApiImplicitParam(
            name = "userIds",
            value = "用户Id列表,传入string[]",
            required = true,
            paramType = "body",
            dataType = "array",
            dataTypeClass = String.class
    )
    @Override
    public JsonVO<String> addStaffs(@RequestBody List<String> userId) {
        return null;
    }
}
