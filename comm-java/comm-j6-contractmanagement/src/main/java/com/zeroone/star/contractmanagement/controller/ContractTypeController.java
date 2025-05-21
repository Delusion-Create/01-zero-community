package com.zeroone.star.contractmanagement.controller;


import com.zeroone.star.project.dto.j6.contractmanagement.contracttype.ContractExtMetaDTO;
import com.zeroone.star.project.dto.j6.contractmanagement.contracttype.ContractTypeDTO;
import com.zeroone.star.project.dto.j6.contractmanagement.contracttype.ContractTypeTemplateDTO;
import com.zeroone.star.project.j6.contractmanagement.ContractTypeApis;
import com.zeroone.star.project.query.j6.contractmanagement.contracttype.ContractTypeQuery;
import com.zeroone.star.project.query.j6.contractmanagement.contracttype.ContractTypeSpecQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j6.contractmanagement.contracttype.ContractTypeNameVO;
import com.zeroone.star.project.vo.j6.contractmanagement.contracttype.ContractTypeSpecVO;
import com.zeroone.star.project.vo.j6.contractmanagement.contracttype.ContractTypeTemplateVO;
import com.zeroone.star.project.vo.j6.contractmanagement.contracttype.ContractTypeVO;
import io.swagger.annotations.Api;
import io.swagger.annotations.ApiOperation;
import org.springframework.web.bind.annotation.GetMapping;
import org.springframework.web.bind.annotation.RequestMapping;

import org.springframework.web.bind.annotation.RestController;

import java.util.List;

/*
 *描述 ：合同类型的代码实现
 *Author:28768
 */
@RestController
@RequestMapping("/contract/type")
@Api(tags = "合同类型")
public class ContractTypeController implements ContractTypeApis {

    @ApiOperation(value = "获取合同类型列表（条件+分页）")
    @GetMapping("/query-contract-types")
    @Override
    public JsonVO<List<ContractTypeVO>> listContractTypes(ContractTypeQuery query) {
        return null;
    }

    @ApiOperation(value = "获取合同类型名称列表")
    @GetMapping("/list-contract-type-names")
    @Override
    public JsonVO<List<ContractTypeNameVO>> listContractTypeNames() {
        return null;
    }

    @ApiOperation(value = "删除合同类型扩展信息")
    @GetMapping("/delete-contract-type-extend")
    @Override
    public JsonVO<String> deleteContractTypeExtend(String contractTypeId) {
        return null;
    }

    @ApiOperation(value = "获取合同类型模板")
    @GetMapping("/query-template")
    @Override
    public JsonVO<ContractTypeTemplateVO> getContractTypeTemplate(String contractTypeId) {
        return null;
    }

    @ApiOperation(value = "修改合同类型模板")
    @GetMapping("/modify-template")
    @Override
    public JsonVO<String> modifyContractTypeTemplate(ContractTypeTemplateDTO contractTypeTemplateDTO) {
        return null;
    }

    @Override
    public JsonVO<String> addContractType(ContractTypeDTO dto) {
        return null;
    }


    @Override
    public JsonVO<String> updateContractType(ContractTypeDTO contractTypeDTO) {
        return null;
    }

    @Override
    public JsonVO<List<ContractTypeSpecVO>> queryAll(ContractTypeSpecQuery condition) {
        return null;
    }

    @Override
    public JsonVO<String> addCosntractExtInfo(ContractExtMetaDTO contractExtMetaDTO) {
        return null;
    }

    @Override
    public JsonVO<String> modifyContractExtInfo(ContractExtMetaDTO contractExtMetaDTO) {
        return null;
    }


    @Override
    public JsonVO<String> remove(ContractTypeDTO contractDTO) {
        return null;
    }
}

