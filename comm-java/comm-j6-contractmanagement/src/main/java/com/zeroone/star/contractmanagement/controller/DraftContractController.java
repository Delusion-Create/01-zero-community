package com.zeroone.star.contractmanagement.controller;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.j6.contractmanagement.DraftContractApis;
import com.zeroone.star.project.query.j6.contractmanagement.draftcontract.ContractPrintQuery;
import com.zeroone.star.project.query.j6.contractmanagement.draftcontract.ContractQuery;
import com.zeroone.star.project.dto.j6.contractmanagement.draftcontract.ContractDTO;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j6.contractmanagement.draftcontract.*;
import io.swagger.annotations.Api;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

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


    @Override
    public JsonVO<PageDTO<ContractListVO>> queryContractList(ContractQuery condition) {
        return null;
    }

    @Override
    public JsonVO<PageDTO<ContractSelectVO>> selectContractList(ContractQuery condition) {
        return null;
    }

    @Override
    public JsonVO<ContractDTO> queryById(String id) {
        return null;
    }

    @Override
    public JsonVO<PageDTO<ContractChangePlanPageVO>> listContractChangePlanById(ContractQuery condition) {
        return null;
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
