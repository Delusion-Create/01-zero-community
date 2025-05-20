package com.zeroone.star.orgmanager.controller;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j4.orgmanager.AssociatedStaffDTO;
import com.zeroone.star.project.dto.j4.orgmanager.OrgStaffDTO;
import com.zeroone.star.project.j4.orgmanager.OrgStaffApis;
import com.zeroone.star.project.query.j4.orgmanager.orgmessage.AssociatedStaffQuery;
import com.zeroone.star.project.query.j4.orgmanager.orgmessage.OrgStaffQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiImplicitParam;
import io.swagger.annotations.ApiOperation;
import org.apache.ibatis.annotations.Delete;
import org.springframework.web.bind.annotation.*;

import java.util.List;
@RestController
@RequestMapping("/orgmanager/orgstaff")
@Api(tags = "组织信息")
public class OrgStaffController implements OrgStaffApis {

    @DeleteMapping("/delete")
    @ApiOperation(value = "删除组织")
    @ApiImplicitParam(name = "orgId",value = "组织员工id",required = true)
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
    @ApiOperation("关联员工之前要查询")
    @Override
    public JsonVO<PageDTO<AssociatedStaffDTO>> queryAllStaffs(AssociatedStaffQuery associatedStaffQuery) {
        return null;
    }

    @PostMapping("/associatedstaffs")
    @ApiOperation("关联员工")
    @ApiImplicitParam(name = "userId",value = "用户Id列表")
    @Override
    public JsonVO<String> addStaffs(List<String> userId) {
        return null;
    }
}
