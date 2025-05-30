package com.zeroone.star.contractmanagement.controller;

import com.zeroone.star.contractmanagement.service.IContractService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j6.contractmanagement.DraftContractApis;
import com.zeroone.star.project.query.j6.contractmanagement.draftcontract.ContractPrintQuery;
import com.zeroone.star.project.query.j6.contractmanagement.draftcontract.ContractQuery;
import com.zeroone.star.project.dto.j6.contractmanagement.draftcontract.ContractDTO;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j6.contractmanagement.draftcontract.*;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

import javax.annotation.Resource;
import java.util.Collections;
import java.util.List;


/*
 *描述 ：起草合同的代码实现
 *Author:28768
 */
@RestController
@RequestMapping("/contract/draft")
@Api(tags = "起草合同")
public class DraftContractController  implements DraftContractApis {

    @Resource
    IContractService contractService;

    @GetMapping("/query-contract")
    @ApiOperation(value = "获取合同列表（条件+分页）")
    @Override
    public JsonVO<PageDTO<ContractListVO>> queryContractList(ContractQuery condition) {
        return contractService.listContract(condition);
    }

    @GetMapping("/get-contract-list")
    @ApiOperation("选择合同列表（条件+分页）")
    @Override
    public JsonVO<PageDTO<ContractSelectVO>> selectContractList(ContractQuery condition) {
        return null;
    }

    @GetMapping("/get-contract-info")
    @ApiOperation("获取合同详情")
    @Override
    public JsonVO<ContractDTO> queryById(String id) {
        return null;
    }

    @GetMapping("/get-contract-change-record")
    @ApiOperation("获取合同修改记录（条件+分页）")
    @Override
    public JsonVO<PageDTO<ContractChangePlanPageVO>> listContractChangePlanById(ContractQuery condition) {
        return null;
    }

    @PostMapping("/add-contract")
    @ApiOperation("起草合同")
    @Override
    public JsonVO<String> addContract(ContractDTO contractDTO) {
        return null;
    }

    @PutMapping("/modify-contract")
    @ApiOperation("修改合同")
    @Override
    public JsonVO<String> modifyContract(ContractDTO contractDTO) {
        return null;
    }

    @DeleteMapping("/delete-contract")
    @ApiOperation("删除合同")
    @Override
    public JsonVO<String> deleteContract(ContractDTO contractDTO) {
        return null;
    }

    @GetMapping("/get-print-task")
    @ApiOperation("打印合同1")
    @Override
    public ContractPrintVO createPrintTask(ContractDTO contractDTO) {
        return null;
    }
    @GetMapping("/list-print-task")
    @ApiOperation("打印合同2")
    @Override
    public List<ContractPrintVO> listPrintTasks(ContractPrintQuery query) {
        return Collections.emptyList();
    }
}
