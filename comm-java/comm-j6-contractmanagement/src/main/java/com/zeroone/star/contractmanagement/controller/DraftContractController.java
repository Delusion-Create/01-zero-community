package com.zeroone.star.contractmanagement.controller;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j6.contractmanagement.contractmodification.ContractDTO1;
import com.zeroone.star.project.dto.j6.contractmanagement.draftcontract.ContractBLDTO;
import com.zeroone.star.project.j6.contractmanagement.DraftContractApis;
import com.zeroone.star.project.query.j6.contractmanagement.contractmodification.ContractQuery1;
import com.zeroone.star.project.query.j6.contractmanagement.draftcontract.ContractChangePlanPageQuery;
import com.zeroone.star.project.query.j6.contractmanagement.draftcontract.ContractPageQuery;
import com.zeroone.star.project.query.j6.contractmanagement.draftcontract.GetContractVO;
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
    public JsonVO<PageDTO<ContractPageVO>> queryAll(ContractPageQuery condition) {
        return null;
    }

    @Override
    public JsonVO<ContractGetByIdVO> queryById(String id) {
        return null;
    }

    @Override
    public JsonVO<PageDTO<ContractChangePlanPageVO>> queryAll(ContractChangePlanPageQuery condition) {
        return null;
    }


    @Override
    public JsonVO<String> addContract(ContractBLDTO dto) {
        return null;
    }

    @Override
    public JsonVO<PageDTO<ContractListVO>> queryContractList(GetContractVO getContractVO) {
        return null;
    }

    @Override
    public JsonVO<String> modifySubjectContract(ContractBLDTO dto) {
        return null;
    }

    @Override
    public JsonVO<String> modifyTenancyContract(ContractBLDTO dto) {
        return null;
    }

    @Override
    public JsonVO<String> modifyPropertyContract(ContractBLDTO dto) {
        return null;
    }

    @Override
    public JsonVO<String> deletePropertyContract(ContractBLDTO dto) {
        return null;
    }

    @Override
    public ContractVO createPrintTask(ContractDTO1 dto) {
        return null;
    }

    @Override
    public List<ContractVO> listPrintTasks(ContractQuery1 query) {
        return Collections.emptyList();
    }
}
