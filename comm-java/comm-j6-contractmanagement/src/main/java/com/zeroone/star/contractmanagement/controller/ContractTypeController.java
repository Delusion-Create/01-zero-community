package com.zeroone.star.contractmanagement.controller;


import com.zeroone.star.project.j6.contractmanagement.ContractTypeApis;
import com.zeroone.star.project.query.j6.contractmanagement.contracttype.ContractTypeQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j6.contractmanagement.contracttype.ContractTypeNameVO;
import com.zeroone.star.project.vo.j6.contractmanagement.contracttype.ContractTypeVO;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.RequestMapping;

import org.springframework.web.bind.annotation.RestController;

import java.util.List;

/*
 *描述 ：合同类型的代码实现
 *Author:28768
 */
@RestController
@RequestMapping("/contract")
public class ContractTypeController implements ContractTypeApis {

    @ApiOperation(value = "获取合同类型列表（条件+分页）")
    @Override
    public JsonVO<List<ContractTypeVO>> listContractTypes(ContractTypeQuery query) {
        return null;
    }

    @ApiOperation(value = "获取合同类型名称列表")
    @Override
    public JsonVO<List<ContractTypeNameVO>> listContractTypeNames() {
        return null;
    }
}

