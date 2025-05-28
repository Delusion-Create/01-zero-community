package com.zeroone.star.orgmanager.controller;

import com.zeroone.star.orgmanager.service.*;
import com.zeroone.star.orgmanager.service.OrganizationModifyService;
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
import com.zeroone.star.project.vo.ResultStatus;
import com.zeroone.star.project.vo.j4.orgmanager.ClassOrganizationVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiImplicitParam;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

import javax.annotation.Resource;

/**
 * @Author: Alisa
 * @Description: 组织信息接口
 */
@RestController
@RequestMapping("/orgmanager/organization")
@Api(tags = "组织信息接口")
public class OrganizationController implements OrganizationApis {

    @Resource
    OrganizationService organizationService;

    @Resource
    private OrganizationInfoService organizationInfoService;

    @Resource
    private OrganizationAddService organizationAddService;

    @Resource
    private OrganizationModifyService organizationModifyService;

    @GetMapping("/get")
    @ApiOperation(value = "获取组织名称树")
    @Override
    public JsonVO<List<ClassOrganizationVO>> getOrganizationTree(OrganizationQuery query) {
        String orgId = query.getOrgId();
        List<ClassOrganizationVO> organizationTree = organizationInfoService.getOrganizationTree(orgId);
        if (organizationTree == null || organizationTree.isEmpty()) {
            return JsonVO.create(null, ResultStatus.FAIL);
        }
        return JsonVO.create(organizationTree, ResultStatus.SUCCESS);
    }

    @PostMapping("/add")
    @ApiOperation(value = "添加组织")
    @Override
    public JsonVO<String> addOrganization(@RequestBody AddOrganizationDTO addOrganizationDTO) {
        try {
            // 调用service中的添加方法
            boolean result = organizationAddService.addOrganization(addOrganizationDTO);
            if (result) {
                // 添加成功
                return JsonVO.success("组织添加成功");
            } else {
                // 添加失败
                return JsonVO.fail("组织添加失败");
            }
        } catch (Exception e) {
            // 处理异常情况
            return JsonVO.create("组织添加异常：" + e.getMessage(), ResultStatus.FAIL.getCode(), "组织添加异常");
        }
    }
    
    @PutMapping("/put")
    @ApiOperation(value = "修改组织")
    @ApiImplicitParam(name = "userId", value = "用户Id列表")
    @Override
    public JsonVO<String> modifyOrganization(@RequestBody ModifyOrganizationDTO modifyOrganizationDTO) {
        try {
            // 调用service中的修改方法
            boolean result = organizationModifyService.modifyOrganization(modifyOrganizationDTO);
            if (result) {
                // 修改成功
                return JsonVO.success("组织修改成功");
            } else {
                // 修改失败
                return JsonVO.fail("组织修改失败");
            }
        } catch (Exception e) {
            // 处理异常情况
            return JsonVO.create("组织修改异常：" + e.getMessage(), ResultStatus.FAIL.getCode(), "组织修改异常");
        }
    }

    @DeleteMapping("/delete")
    @ApiOperation(value = "删除组织")
    @ApiImplicitParam(name = "orgId",value = "组织id",required = true)
    @Override
    public JsonVO<String> removeOrganization(String orgId) {
        //todo 后续这边逻辑要改
        try {
            if(organizationService.removeOrganization(orgId)) {
                return JsonVO.success("删除组织成功");
            }
        } catch (Exception e) {
            return JsonVO.fail("删除组织异常" + e.getMessage());
        }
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
