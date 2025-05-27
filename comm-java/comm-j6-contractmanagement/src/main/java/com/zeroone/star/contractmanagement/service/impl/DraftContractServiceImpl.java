package com.zeroone.star.contractmanagement.service.impl;

import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.contractmanagement.entity.Contract;
import com.zeroone.star.contractmanagement.mapper.DraftContractMapper;
import com.zeroone.star.contractmanagement.service.IDraftContractService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j6.contractmanagement.draftcontract.ContractDTO;
import com.zeroone.star.project.query.j6.contractmanagement.draftcontract.ContractQuery;
import com.zeroone.star.project.vo.j6.contractmanagement.draftcontract.ContractChangePlanPageVO;
import com.zeroone.star.project.vo.j6.contractmanagement.draftcontract.ContractSelectVO;
import org.springframework.beans.BeanUtils;
import org.springframework.stereotype.Service;
import org.springframework.transaction.annotation.Transactional;
import org.springframework.util.StringUtils;

import javax.annotation.Resource;
import java.util.ArrayList;
import java.util.List;

@Service
public class DraftContractServiceImpl extends ServiceImpl<DraftContractMapper, Contract> implements IDraftContractService {
    @Resource
    private DraftContractMapper draftContractMapper;
    @Resource
    private MsDraftContractMapper msDraftContractMapper;

    @Override
    public ContractDTO getContractById(String id) {
        ContractDTO contractDTO = new ContractDTO();
        Contract contract = draftContractMapper.selectById(id);
        String contractTypeId = contract.getContractType();
        //TODO 获取合同类型名称
        String contractTypeName = "测试合同类型1";
        BeanUtils.copyProperties(contract, contractDTO);
        contractDTO.setContractType(contractTypeName);
        //TODO 获取附件列表
        contractDTO.setAttachments(new String[]{"附件1", "附件2"});

        return contractDTO;
    }

    @Override
    public PageDTO<ContractSelectVO> listSelectContract(ContractQuery condition) {
        //构建wrapper
        String contractName = condition.getContractName();
        QueryWrapper<Contract> queryWrapper = new QueryWrapper<>();
        queryWrapper.like(!StringUtils.isEmpty(contractName), "contract_name", contractName);
        queryWrapper.orderBy(true, false, "signing_time");
        queryWrapper.orderBy(true, false, "contract_id");
        //查询
        Page<Contract> page = new Page<>(condition.getPageIndex(), condition.getPageSize());
        Page<Contract> pageResult = baseMapper.selectPage(page, queryWrapper);

        return PageDTO.create(pageResult,src -> msDraftContractMapper.contractDoTOcontractSelectVO(src));
    }

    @Override
    public PageDTO<ContractChangePlanPageVO> listContractChangePlanById(ContractQuery condition) {
        //查询，多表查询
        List<ContractChangePlanPageVO> records = draftContractMapper.selectContractChangePlansById(condition);
        //封装
        Page<ContractChangePlanPageVO> pageResult = new Page<>(condition.getPageIndex(), condition.getPageSize());
        pageResult.setRecords(records);
        return PageDTO.create(pageResult);
    }
}
