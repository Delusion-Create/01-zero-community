package com.zeroone.star.contractmanagement.controller;

import com.zeroone.star.contractmanagement.service.IDraftContractService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j6.contractmanagement.DraftContractApis;
import com.zeroone.star.project.query.j6.contractmanagement.draftcontract.ContractPrintQuery;
import com.zeroone.star.project.query.j6.contractmanagement.draftcontract.ContractQuery;
import com.zeroone.star.project.dto.j6.contractmanagement.draftcontract.ContractDTO;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j6.contractmanagement.draftcontract.*;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

import javax.annotation.Resource;
import java.util.Collections;
import java.util.List;

/*
 *描述 ：起草合同的代码实现
 *Author:28768
 */
@RestController
@RequestMapping("/contract")
@Api(tags = "起草合同")
public class DraftContractController  implements DraftContractApis {

    @Resource
    private IDraftContractService draftContractService;


    @Override
    public JsonVO<PageDTO<ContractListVO>> queryContractList(ContractQuery condition) {
        return null;
    }

    @ApiOperation(value = "选择合同列表（条件+分页）")
    @GetMapping("/query-contract-select")
    @Override
    public JsonVO<PageDTO<ContractSelectVO>> selectContractList(ContractQuery condition) {
        return JsonVO.success(draftContractService.listSelectContract(condition));
    }

    @ApiOperation(value = "获取合同详情")
    @GetMapping("/query-by-id")
    @Override
    public JsonVO<ContractDTO> queryById(String id) {
        return JsonVO.success(draftContractService.getContractById(id));
    }

    @ApiOperation(value = "获取合同修改记录（条件+分页）")
    @GetMapping("/query-contract-change-plan-by-id")
    public JsonVO<PageDTO<ContractChangePlanPageVO>> listContractChangePlanById(ContractQuery condition) {
        return JsonVO.success(draftContractService.listContractChangePlanById(condition));
    }

    @Override
    public JsonVO<String> addContract(ContractDTO contractDTO) {
        return null;
    }

    @Override
    public JsonVO<String> modifyContract(ContractDTO contractDTO) {
        return null;
    }

    @Override
    public JsonVO<String> deleteContract(ContractDTO contractDTO) {
        return null;
    }

    @Override
    public ContractPrintVO createPrintTask(ContractDTO contractDTO) {
        return null;
    }

    @Override
    public List<ContractPrintVO> listPrintTasks(ContractPrintQuery query) {
        return Collections.emptyList();
    }
}
