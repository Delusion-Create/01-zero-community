package com.zeroone.star.contractmanagement.service.impl;

import com.baomidou.mybatisplus.core.conditions.query.LambdaQueryWrapper;
import com.baomidou.mybatisplus.extension.plugins.pagination.Page;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.contractmanagement.entity.ContractTypeSpec;
import com.zeroone.star.contractmanagement.entity.ContractTypeTemplate;
import com.zeroone.star.contractmanagement.mapper.ContractTypeSpecMapper;
import com.zeroone.star.contractmanagement.service.IContractTypeSpecService;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.project.dto.j6.contractmanagement.contracttype.ContractTypeTemplateDTO;
import org.mapstruct.Mapper;
import com.zeroone.star.project.query.j6.contractmanagement.contracttype.ContractTypeSpecQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j6.contractmanagement.contracttype.ContractTypeSpecVO;
import org.springframework.stereotype.Service;

import javax.annotation.Resource;
import java.util.ArrayList;
import java.util.List;

/*
 *描述 ：
 *Author:28768
 */
@Service
public class ContractTypeSpecServiceImpl extends ServiceImpl<ContractTypeSpecMapper, ContractTypeSpec> implements IContractTypeSpecService {

    @Resource
    private ContractTypeSpecMapper contractTypeSpecMapper;

    @Resource
    private MsContractTypeSpecMapper msContractTypeSpecMapper;


    @Override
    public boolean deleteSpec(String specCd) {
        if (specCd == null || specCd.isEmpty()) {
            return false;
        }
        int deletedRows = baseMapper.deleteById(specCd);
        return deletedRows > 0;
    }
    @Override
    public List<ContractTypeSpecVO> listContractTypeSpec(ContractTypeSpecQuery condition) {
        LambdaQueryWrapper<ContractTypeSpec> wrapper = new LambdaQueryWrapper<>();

        // 动态构建查询条件
        if (condition.getSpecName() != null && !condition.getSpecName().isEmpty()) {
            wrapper.like(ContractTypeSpec::getSpecName, condition.getSpecName());
        }
        if (condition.getSpecShow() != null && !condition.getSpecShow().isEmpty()) {
            wrapper.eq(ContractTypeSpec::getSpecShow, condition.getSpecShow());
        }
        if (condition.getContractTypeId() != null) {
            wrapper.eq(ContractTypeSpec::getContractTypeId, condition.getContractTypeId());
        }
        if (condition.getSpecCd() != null && !condition.getSpecCd().isEmpty()) {
            wrapper.eq(ContractTypeSpec::getSpecCd, condition.getSpecCd());
        }

        // 设置分页参数
        Page<ContractTypeSpec> ContractTypeSpecPage = new Page<>(condition.getPageIndex(), condition.getPageSize());

        // 执行分页查询
        Page<ContractTypeSpec> resultPage = contractTypeSpecMapper.selectPage(ContractTypeSpecPage, wrapper);

        List<ContractTypeSpec> records = resultPage.getRecords();

        // 转换为 VO 列表
        List<ContractTypeSpecVO> specVOList = new ArrayList<>();
        for (ContractTypeSpec record : records) {
            specVOList.add(msContractTypeSpecMapper.toContractTypeSpecVO(record));
        }
        return specVOList;
    }
    //TODO 缺少storeid
    @Override
    public void addContractExtInfo(ContractTypeSpec contractExtType) {
        contractTypeSpecMapper.addContractExtInfo(contractExtType);
    }

    @Override
    public void modifyContractExtInfo(ContractTypeSpec contractExtType) {
        contractTypeSpecMapper.modifyContractExtInfo(contractExtType);
    }
}
