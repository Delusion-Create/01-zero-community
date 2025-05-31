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
import org.springframework.web.bind.annotation.*;

import javax.annotation.Resource;
import javax.validation.Valid;
import java.util.List;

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
    //TODO 用户id需要添加
    @PostMapping("/save-contract-partya")
    @ApiOperation(value = "添加合同甲方", notes = "添加新的合同甲方信息")
    @Override
    public JsonVO<String> addContractPartya(@RequestBody @Valid ContractPartyaAddDTO addDto)  {
        return JsonVO.success(contractPartyaService.addContractPartya(addDto));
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
    //TODO 用户id需要添加
    @GetMapping("/query-contract-partya")
    @ApiOperation(value = "查询合同甲方信息", notes = "根据分页参数和查询条件查询合同甲方信息")
    @Override
    public JsonVO<PageDTO<ContractPartyaVO>> queryAll(@Valid ContractPartyaQuery condition) {
        PageDTO<ContractPartyaVO> contractPartyaVOPageDTO = contractPartyaService.getContractPartyaPageByConditions(condition);
        return JsonVO.success(contractPartyaVOPageDTO);
    }

    @GetMapping("/list-contract-partya")
    @ApiOperation(value = "获取合同甲方信息列表")
    @Override
    public JsonVO<List<ContractPartyaVO>> listQuery() throws Exception {
        return JsonVO.success(contractPartyaService.getContractPartyaList(getCurrentUserId()));
    }

}
