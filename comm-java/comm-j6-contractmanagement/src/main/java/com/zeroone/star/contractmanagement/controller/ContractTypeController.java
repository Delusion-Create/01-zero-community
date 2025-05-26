package com.zeroone.star.contractmanagement.controller;


import com.zeroone.star.contractmanagement.entity.ContractTypeTemplate;
import com.zeroone.star.contractmanagement.service.IContractTypeSpecService;
import com.zeroone.star.contractmanagement.service.IContractTypeTemplateService;
import com.zeroone.star.contractmanagement.service.IContractTypeService;
import com.zeroone.star.contractmanagement.service.IContractTypeSpecService;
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
import org.springframework.web.bind.annotation.*;

import org.springframework.web.bind.annotation.RestController;

import javax.annotation.Resource;
import javax.annotation.Resource;
import javax.validation.Valid;
import java.util.List;

/*
 *描述 ：合同类型的代码实现
 *Author:28768
 */
@RestController
@RequestMapping("/contract/type")
@Api(tags = "合同类型")
public class ContractTypeController implements ContractTypeApis {

    @Resource
    IContractTypeTemplateService contractTypeTemplateService;
    @Resource
    IContractTypeSpecService contractTypeSpecService;

    @Resource
     IContractTypeService contractTypeService;




    @ApiOperation(value = "获取合同类型列表（条件+分页）")
    @GetMapping("/query-contract-types")
    @Override
    public JsonVO<List<ContractTypeVO>> listContractTypes(ContractTypeQuery query) {
        return contractTypeService.listContractTypes(query);
    }

    @ApiOperation(value = "获取合同类型名称列表")
    @GetMapping("/list-contract-type-names")
    @Override
    public JsonVO<List<ContractTypeNameVO>> listContractTypeNames() {
        return contractTypeService.listContractTypeNames();
    }

    @ApiOperation(value = "删除合同类型扩展信息")
    @GetMapping("/delete-contract-type-extend")
    @Override
    public JsonVO<String> deleteContractTypeExtend(String specCd) {
        return contractTypeSpecService.deleteSpec(specCd) ? JsonVO.success("删除成功") : JsonVO.fail("删除失败");
    }

    @ApiOperation(value = "获取合同类型模板")
    @GetMapping("/query-template")
    @Override
    public JsonVO<ContractTypeTemplateVO> getContractTypeTemplate(String contractTypeId) {
        ContractTypeTemplate contractTypeTemplate = contractTypeTemplateService.queryByContractTypeId(contractTypeId);

        ContractTypeTemplateVO contractTypeTemplateVO = new ContractTypeTemplateVO();
        contractTypeTemplateVO.setContext(contractTypeTemplate.getContext());
        contractTypeTemplateVO.setCreateTime(contractTypeTemplate.getCreateTime());
        contractTypeTemplateVO.setContractTypeId(contractTypeTemplate.getContractTypeId());
        contractTypeTemplateVO.setStoreId(contractTypeTemplate.getStoreId());
        contractTypeTemplateVO.setTemplateId(contractTypeTemplate.getTemplateId());
        return JsonVO.success(contractTypeTemplateVO);

    }

    @ApiOperation(value = "修改合同类型模板")
    @GetMapping("/modify-template")
    @Override
    public JsonVO<String> modifyContractTypeTemplate(ContractTypeTemplateDTO contractTypeTemplateDTO) {
        if (contractTypeTemplateDTO == null) {
            return JsonVO.fail("参数不能为空");
        } else {
            if (contractTypeTemplateService.modifyContractTypeTemplate(contractTypeTemplateDTO)) {
                return JsonVO.success("修改成功");
            } else {
                return JsonVO.fail("修改失败");
            }
        }
    }
    @PostMapping("/add-contract-type")
    @ApiOperation(value = "新增合同类型")
    @Override
    public JsonVO<String> addContractType(@RequestBody @Valid ContractTypeDTO dto) {
        return null;
    }

    @PutMapping("/update-contract-type")
    @ApiOperation("修改合同类型")
    @Override
    public JsonVO<String> updateContractType(@RequestBody @Valid ContractTypeDTO contractTypeDTO) {
        return null;
    }
    @ApiOperation(value = "获取合同类型扩展信息列表（条件+分页）",notes = "需要分页查询的条件")
    @GetMapping("/queryAll-contract-type-info")
    @Override
    public JsonVO<List<ContractTypeSpecVO>> queryAll(ContractTypeSpecQuery condition) {
        return  contractTypeSpecService.listContractTypeSpec(condition);
    }

    @PostMapping("/add-extend-info")
    @ApiOperation("添加合同扩展信息")
    @Override
    public JsonVO<String> addCosntractExtInfo(@RequestBody @Valid ContractExtMetaDTO contractExtMetaDTO) {
        return null;
    }
    @PutMapping("/modify-extend-info")
    @ApiOperation("修改合同扩展信息")
    @Override
    public JsonVO<String> modifyContractExtInfo(@RequestBody @Valid ContractExtMetaDTO contractExtMetaDTO) {
        return null;
    }

    @ApiOperation(value = "删除合同类型",notes = "需要传入合同类型数据")
    @DeleteMapping("/remove-contract-type")
    @Override
    public JsonVO<String> remove(@RequestBody @Valid ContractTypeDTO contractDTO) {
        return  contractTypeService.removeContractType(contractDTO);
    }
}

