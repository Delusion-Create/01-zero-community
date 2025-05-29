package com.zeroone.star.contractmanagement.controller;

import com.zeroone.star.contractmanagement.service.impl.ContractPartyaServiceImpl;
import com.zeroone.star.project.components.user.UserDTO;
import com.zeroone.star.project.components.user.UserHolder;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j6.contractmanagement.contractpartya.ContractPartyaAddDTO;
import com.zeroone.star.project.vo.j6.contractmanagement.contractpartya.ContractPartyaVO;
import com.zeroone.star.project.j6.contractmanagement.ContractPartyAApis;
import com.zeroone.star.project.query.j6.contractmanagement.contractpartya.ContractPartyaQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiImplicitParam;
import io.swagger.annotations.ApiImplicitParams;
import io.swagger.annotations.ApiOperation;
import org.springframework.validation.annotation.Validated;
import org.springframework.web.bind.annotation.*;

import javax.annotation.Resource;
import javax.validation.Valid;

/*
 *描述 ：合同甲方的代码实现
 *Author:28768
 */
@RestController
@RequestMapping("/contract/partya")
@Api(tags = "合同甲方")
public class ContractPartyAController implements ContractPartyAApis {
    @Resource
    ContractPartyaServiceImpl contractPartyaService;
    @Resource
    UserHolder userHolder;

    private String getCurrentUserId() throws Exception {
        UserDTO currentUser = userHolder.getCurrentUser();
        return currentUser.getId().toString();
    }

    @PostMapping("/save-contract-partya")
    @ApiOperation(value = "添加合同甲方", notes = "添加新的合同甲方信息")
    @ApiImplicitParams({
            @ApiImplicitParam(name = "partyA", value = "合同甲方名称", required = true, example = "爱情物业公司1", paramType = "body", dataType = "string"),
            @ApiImplicitParam(name = "aContacts", value = "合同甲方联系人名称", required = true, example = "张菲菲", paramType = "body", dataType = "string"),
            @ApiImplicitParam(name = "aLink", value = "合同甲方联系人联系电话", required = true, example = "18909711443", paramType = "body", dataType = "string")
    })
    @Override
    public JsonVO<String> addContractPartya(@RequestBody @Valid ContractPartyaAddDTO addDto) throws Exception {
        return JsonVO.success(contractPartyaService.addContractPartya(addDto, getCurrentUserId()));
    }

    @PostMapping("/update-contract-partya")
    @ApiOperation(value = "修改合同甲方")
    @Override
    public JsonVO<String> updateContractPartyDTO(@RequestBody @Valid  ContractPartyaAddDTO contractPartyDTO) {
        return null;
    }

    @DeleteMapping("/delete-contract-partya")
    @ApiOperation(value = "删除合同甲方")
    @Override
    public JsonVO<String> deleteContractPartyDTO(@RequestBody @Valid ContractPartyaAddDTO contractPartyDTO) {
        return null;
    }

    @GetMapping("/query-contract-partya")
    @ApiOperation(value = "查询合同甲方信息", notes = "根据分页参数和查询条件查询合同甲方信息")
    @ApiImplicitParams({
            @ApiImplicitParam(name = "partyA", value = "合同甲方名称", example = "爱情物业公司1", paramType = "query"),
            @ApiImplicitParam(name = "aContacts", value = "合同甲方联系人名称", example = "张菲菲", paramType = "query"),
            @ApiImplicitParam(name = "aLink", value = "联系人联系电话", example = "18909711443", paramType = "query"),
            @ApiImplicitParam(name = "pageIndex", value = "查询页码", required = true, example = "1", paramType = "query", dataType = "long"),
            @ApiImplicitParam(name = "pageSize", value = "查询条数", required = true, example = "10", paramType = "query", dataType = "long")
    })
    public JsonVO<PageDTO<ContractPartyaVO>> queryAll(@Valid ContractPartyaQuery condition) throws Exception {
        return JsonVO.success(contractPartyaService.getContractPartyaPageByConditions(condition, getCurrentUserId()));
    }


}
