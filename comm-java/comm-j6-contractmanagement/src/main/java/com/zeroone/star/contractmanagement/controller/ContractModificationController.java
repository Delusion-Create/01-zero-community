package com.zeroone.star.contractmanagement.controller;

import cn.hutool.db.PageResult;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j6.contractmanagement.contractmodification.ContractChangePlanDTO;
import com.zeroone.star.project.j6.contractmanagement.ContractModificationApis;
import com.zeroone.star.project.query.j6.contractmanagement.contractmodification.ContractChangeQuery;
import com.zeroone.star.project.query.j6.contractmanagement.draftcontract.ContractPrintQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j6.contractmanagement.draftcontract.ContractPrintVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.*;

import javax.validation.Valid;
import java.util.Collections;
import java.util.List;

/*
 *描述 ：合同变更的代码实现
 *Author:28768
 */
@RestController
@RequestMapping("/contract/change")
@Api(tags = "合同变更")
public class ContractModificationController implements ContractModificationApis {
    @ApiOperation("获取合同变更列表（条件+分页）")
    @GetMapping("/get-contract-change")
    @Override
    public JsonVO<PageResult<ContractPrintVO>> listContractChanges(ContractPrintQuery query) {
        return null;
    }

    @GetMapping("/get-change-detail")
    @ApiOperation("查看变更明细")
    @Override
    public JsonVO<List<ContractPrintVO>> listChangeDetails(ContractPrintQuery query) {
        return null;
    }

    @GetMapping("/get-subject-change")
    @ApiOperation("主体变更")
    @Override
    public JsonVO<PageDTO<ContractChangePlanDTO>> queryAll(ContractChangeQuery condition) {
        return null;
    }

    @GetMapping("/get-tenancy-adjust")
    @ApiOperation("租期调整")
    @Override
    public JsonVO<ContractChangePlanDTO> queryByNameLike(String contractNameLike) {
        return null;
    }

    @PutMapping("/modify-asset-change")
    @ApiOperation("资产变更")
    @Override
    public JsonVO<String> modifyContractChangePlan(@RequestBody @Valid ContractChangePlanDTO dto) {
        return null;
    }
}
