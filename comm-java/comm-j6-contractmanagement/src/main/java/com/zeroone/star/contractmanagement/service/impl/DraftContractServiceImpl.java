package com.zeroone.star.contractmanagement.service.impl;

import com.baomidou.mybatisplus.core.conditions.query.LambdaQueryWrapper;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.contractmanagement.entity.Contract;
import com.zeroone.star.contractmanagement.entity.ContractType;
import com.zeroone.star.contractmanagement.mapper.ContractTypeMapper;
import com.zeroone.star.contractmanagement.mapper.ContractMapper;
import com.zeroone.star.contractmanagement.service.IDraftContractService;
import com.zeroone.star.project.dto.j6.contractmanagement.draftcontract.ContractDTO;
import com.zeroone.star.project.query.j6.contractmanagement.draftcontract.ContractQuery;
import com.zeroone.star.project.vo.j6.contractmanagement.draftcontract.ContractSelectVO;
import com.zeroone.star.project.vo.j6.contractmanagement.draftcontract.SelectContractsVO;
import org.springframework.beans.BeanUtils;
import org.springframework.stereotype.Service;

import javax.annotation.Resource;
import java.util.ArrayList;
import java.util.List;

@Service
public class DraftContractServiceImpl extends ServiceImpl<ContractMapper, Contract> implements IDraftContractService {
    @Resource
    private ContractMapper contractMapper;
    @Resource
    private ContractTypeMapper  contractTypeMapper;
    @Resource
    private MsDraftContractMapper msDraftContractMapper;

    @Override
    public ContractDTO getContractById(String id) {
        ContractDTO contractDTO = new ContractDTO();
           Contract contract = contractMapper.selectById(id);
           // 获取合同类型名称
           ContractType contractType = contractTypeMapper.selectById(contract.getContractType());
           BeanUtils.copyProperties(contract, contractDTO);
           contractDTO.setContractType(contractType.getTypeName());
           //TODO 没有获取附件
        return contractDTO;

    }

    @Override
    public SelectContractsVO listSelectContract(ContractQuery contractQuery) {
        //构建wrapper
        LambdaQueryWrapper<Contract> wrapper = new LambdaQueryWrapper<>();
         wrapper.like(Contract::getContractName, contractQuery.getContractNameLike());
        List<Contract> contracts = contractMapper.selectList(wrapper);
        //查询
        Page<Contract> page = new Page<>(contractQuery.getPageIndex(), contractQuery.getPageSize());
        Page<Contract> pageResult = baseMapper.selectPage(page, wrapper);
        //转换成VO
        List<Contract> records = pageResult.getRecords();
        List<ContractSelectVO> contractSelectVOS = new ArrayList<>();
        for (Contract record : records){
            //查找合同类型名
            ContractType contractType = contractTypeMapper.selectById(record.getContractType());
            record.setContractType(contractType.getTypeName());
            contractSelectVOS.add(msDraftContractMapper.contractDoTOcontractSelectVO(record));
        }
        SelectContractsVO selectContractsVO = new SelectContractsVO();
        selectContractsVO.setContractSelect(contractSelectVOS);
        selectContractsVO.setPageIndex(contractQuery.getPageIndex());
        selectContractsVO.setPageSize(contractQuery.getPageSize());
        return selectContractsVO;
    }


}
