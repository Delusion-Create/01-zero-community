package com.zeroone.star.contractmanagement.controller;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j6.contractmanagement.contractmodification.ContractChangePlanDTO;
import com.zeroone.star.project.j6.contractmanagement.ContractModificationApis;
import com.zeroone.star.project.query.j6.contractmanagement.contractmodification.ContractQuery;
import com.zeroone.star.project.vo.JsonVO;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

/*
 *描述 ：合同变更的代码实现
 *Author:28768
 */
@RestController
@RequestMapping("/contract")
public class ContractModificationController implements ContractModificationApis {
    @Override
    public JsonVO<PageDTO<ContractChangePlanDTO>> queryAll(ContractQuery condition) {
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
