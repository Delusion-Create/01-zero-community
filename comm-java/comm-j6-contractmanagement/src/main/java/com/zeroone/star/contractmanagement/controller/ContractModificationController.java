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
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

import java.util.Collections;
import java.util.List;

/*
 *描述 ：合同变更的代码实现
 *Author:28768
 */
@RestController
@RequestMapping("/contract")
@Api(tags = "合同变更")
public class ContractModificationController implements ContractModificationApis {
    @Override
    public PageResult<ContractPrintVO> listContractChanges(ContractPrintQuery query) {
        return null;
    }

    @Override
    public List<ContractPrintVO> listChangeDetails(ContractPrintQuery query) {
        return Collections.emptyList();
    }

    @Override
    public JsonVO<PageDTO<ContractChangePlanDTO>> queryAll(ContractChangeQuery condition) {
        return null;
    }

    @Override
    public JsonVO<ContractChangePlanDTO> queryByNameLike(String contractNameLike) {
        return null;
    }

    @Override
    public JsonVO<String> modifyContractChangePlan(ContractChangePlanDTO dto) {
        return null;
    }
}
