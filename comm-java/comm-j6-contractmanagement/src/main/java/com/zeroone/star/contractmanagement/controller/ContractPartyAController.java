package com.zeroone.star.contractmanagement.controller;

import com.zeroone.star.contractmanagement.entity.ContractPartya;
import com.zeroone.star.contractmanagement.service.IContractPartyaService;
import com.zeroone.star.contractmanagement.service.impl.ContractPartyaServiceImpl;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j6.contractmanagement.contractpartya.ContractPartyaAddDTO;
import com.zeroone.star.project.vo.j6.contractmanagement.contractpartya.ContractPartyDeleteVO;
import com.zeroone.star.project.vo.j6.contractmanagement.contractpartya.ContractPartyUpdateVo;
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

/*
 *描述 ：合同甲方的代码实现
 *Author:28768
 */
@RestController
@RequestMapping("/contract/partya")
@Api(tags = "合同甲方")
public class ContractPartyAController implements ContractPartyAApis {
    private final ContractPartyaServiceImpl contractPartyaServiceImpl;
    @Resource
    IContractPartyaService contractPartyaService;
    public ContractPartyAController(ContractPartyaServiceImpl contractPartyaServiceImpl) {
        this.contractPartyaServiceImpl = contractPartyaServiceImpl;
    }

    @PostMapping("/save-contract-partya")
    @ApiOperation(value = "添加合同甲方", notes = "添加新的合同甲方信息")
    @ApiImplicitParams({
            @ApiImplicitParam(name = "partyA", value = "合同甲方名称", required = true, example = "爱情物业公司1", paramType = "body", dataType = "string"),
            @ApiImplicitParam(name = "AContacts", value = "合同甲方联系人名称", required = true, example = "张菲菲", paramType = "body", dataType = "string"),
            @ApiImplicitParam(name = "ALink", value = "合同甲方联系人联系电话", required = true, example = "18909711443", paramType = "body", dataType = "string")
    })
    @Override
    public JsonVO<String> addContractPartya(@RequestBody @Valid ContractPartyaAddDTO addDto) {
        return JsonVO.success(null);
    }

    @PostMapping("/update-contract-partya")
    @ApiOperation(value = "修改合同甲方")
    @Override
    public JsonVO<ContractPartyUpdateVo> updateContractPartyDTO(@RequestBody @Valid ContractPartyaAddDTO contractPartyDTO) {
        boolean result = contractPartyaService.modifyContractPartya(contractPartyDTO);
       if(!result){
           return JsonVO.create(null,1,"保存失败");
       }
        ContractPartyUpdateVo vo=new ContractPartyUpdateVo();
       vo.setMessage("修改成功");
       vo.setAContacts(contractPartyDTO.getAContacts());
       vo.setALink(contractPartyDTO.getALink());
       vo.setCommunityId(contractPartyDTO.getCommunityId());
       vo.setPartyA(contractPartyDTO.getPartyA());
       vo.setPartyaId(contractPartyDTO.getPartyAid());
       return JsonVO.create(vo,0,"保存成功");
    }

    @DeleteMapping("/delete-contract-partya")
    @ApiOperation(value = "删除合同甲方")
    @Override
    public JsonVO<ContractPartyDeleteVO> deleteContractPartyDTO(@RequestBody @Valid ContractPartyaAddDTO contractPartyDTO) {
        // 调用 service 删除方法，返回被删除的数据（逻辑删除前的数据）
        ContractPartya deletedData = contractPartyaService.deleteContractPartya(contractPartyDTO);
        // 构造返回 VO
        ContractPartyDeleteVO vo = new ContractPartyDeleteVO();
        vo.setPartyaId(deletedData.getPartyaId());
        vo.setPartyA(deletedData.getPartyA());
        vo.setAContacts(deletedData.getAContacts());
        vo.setALink(deletedData.getALink());
        vo.setStoreId(deletedData.getStoreId());
        vo.setStatusCd(deletedData.getStatusCd());
        vo.setPage(-1);
        vo.setRow(0);
        vo.setRecords(0);
        vo.setTotal(0);

        return JsonVO.success(vo);
    }


    @GetMapping("/query-contract-partya")
    @ApiOperation(value = "查询合同甲方信息", notes = "根据分页参数和查询条件查询合同甲方信息")
    @ApiImplicitParams({
            @ApiImplicitParam(name = "partyA", value = "合同甲方名称", required = true, example = "爱情物业公司1", paramType = "query"),
            @ApiImplicitParam(name = "aContacts", value = "合同甲方联系人名称", example = "张菲菲", paramType = "query"),
            @ApiImplicitParam(name = "aLink", value = "联系人联系电话", required = true, example = "18909711443", paramType = "query"),
            @ApiImplicitParam(name = "pageIndex", value = "查询页码", required = true, example = "1", paramType = "query", dataType = "long"),
            @ApiImplicitParam(name = "pageSize", value = "查询条数", required = true, example = "10", paramType = "query", dataType = "long")
    })
    public JsonVO<PageDTO<ContractPartyaVO>> queryAll(@Valid ContractPartyaQuery condition) {
        return JsonVO.success(null);
    }


}
