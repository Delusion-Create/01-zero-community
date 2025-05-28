package com.zeroone.star.contractmanagement.service.impl;

import com.baomidou.mybatisplus.core.conditions.query.LambdaQueryWrapper;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.contractmanagement.entity.Contract;
import com.zeroone.star.contractmanagement.entity.ContractChangePlan;
import com.zeroone.star.contractmanagement.entity.ContractType;
import com.zeroone.star.contractmanagement.mapper.ContractChangePlanMapper;
import com.zeroone.star.contractmanagement.mapper.ContractTypeMapper;
import com.zeroone.star.contractmanagement.mapper.ContractMapper;
import com.zeroone.star.contractmanagement.service.IDraftContractService;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j6.contractmanagement.draftcontract.ContractDTO;
import com.zeroone.star.project.query.j6.contractmanagement.draftcontract.ContractQuery;
import com.zeroone.star.project.vo.j6.contractmanagement.draftcontract.*;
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
    @Resource
    private ContractChangePlanMapper contractChangePlanMapper;
    @Resource
    private  MsContractChangePlanMapper  msContractChangePlanMapper;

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

    @Override
    public PageDTO<ContractFileVo> getFilesById(ContractQuery condition) {
        condition.setPageIndex(condition.getPageIndex()-1);
        List<ContractFileVo> list = contractMapper.selectFilesById(condition);
        Page<ContractFileVo> pageResult = new Page<>(condition.getPageIndex(),condition.getPageSize());
        pageResult.setRecords(list);
        return PageDTO.create(pageResult);
    }

    @Override
    public ContractChangePlansVO listContractChangePlanById(ContractQuery condition) {
//        condition.setPageIndex(condition.getPageIndex()-1);
        //查找基本数据
        LambdaQueryWrapper<Contract> wrapper = new LambdaQueryWrapper<>();
        wrapper.eq(Contract::getContractId,condition.getContractId());

//        Page<ContractChangePlanPageVO> pageResult = new Page<>(condition.getPageIndex(),condition.getPageSize());
//        Page<Contract> contractPage = new Page<>(condition.getPageIndex(), condition.getPageSize());
//        Page<Contract> pageResult = baseMapper.selectPage(contractPage, wrapper);
//        List<Contract> records = pageResult.getRecords();
        Contract contract = baseMapper.selectById(condition.getContractId());
        ArrayList<ContractChangePlanVO> contractChangePlanVOS = new ArrayList<>();

        LambdaQueryWrapper<ContractChangePlan> contractChangePlanLambdaQueryWrapper = new LambdaQueryWrapper<>();
        contractChangePlanLambdaQueryWrapper.eq(ContractChangePlan::getContractId,contract.getContractId());
        List<ContractChangePlan> contractChangePlans = contractChangePlanMapper.selectList(contractChangePlanLambdaQueryWrapper);

        //补充contract_change_plan表表的数据和其他数据
        for(ContractChangePlan contractChangePlan:contractChangePlans){
            //补充contract_change_plan表的数据
            ContractChangePlanVO contractChangePlanVO = new ContractChangePlanVO();
            BeanUtils.copyProperties(contractChangePlan, contractChangePlanVO);
            BeanUtils.copyProperties(contract, contractChangePlanVO);
            contractChangePlanVOS.add(contractChangePlanVO);
        }
        //组装返回数据
        ContractChangePlansVO contractChangePlansVO = new ContractChangePlansVO();
        contractChangePlansVO.setContractChangePlanVOS(contractChangePlanVOS);
        contractChangePlansVO.setPageIndex(condition.getPageIndex());
        contractChangePlansVO.setPageSize(condition.getPageSize());
        return contractChangePlansVO;
//        //补充其他数据
//        for (ContractChangePlanPageVO record : contractChangePlanPageVOS) {
//            record.setContractTypeName(contractTypeMapper.selectById(record.getContractType()).getTypeName());
//            //需要联查，我直接写了，后面有别人写的再改
//            record.setChangePersonName(contractMapper.getUserNameByUserId(record.getChangePerson()));
//            //typeId转名称，找不到表，应该是这样
//            //变更类型,1001 主体变更,2002租期调整,3003资产调整,4004费用标准调整,5005退约管理,6006续约管理
//            switch (record.getPlanType()){
//                case "1001": record.setPlanTypeName("主体变更"); break;
//                case "2002": record.setPlanTypeName("租期调整"); break;
//                case "3003": record.setPlanTypeName("资产调整"); break;
//                case "4004": record.setPlanTypeName("费用标准调整"); break;
//                case "5005": record.setPlanTypeName("退约管理"); break;
//                case "6006": record.setPlanTypeName("续约管理"); break;
//            }
//            //state转Name同理
//            //11 待审核 22 审核通过 33 审核失败
//            switch (record.getState()){
//                case "11": record.setStateName("待审核"); break;
//                case "22": record.setStateName("审核通过"); break;
//                case "33": record.setStateName("审核失败"); break;
//            }
//        }
//        //封装返回
//        pageResult.setRecords(contractChangePlanPageVOS);
//        return PageDTO.create(pageResult);
    }


}
