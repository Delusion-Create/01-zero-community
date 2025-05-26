package com.zeroone.star.contractmanagement.service.impl;

import com.baomidou.mybatisplus.core.conditions.query.QueryWrapper;
import com.baomidou.mybatisplus.core.conditions.update.UpdateWrapper;
import com.zeroone.star.contractmanagement.entity.ContractTypeTemplate;
import com.zeroone.star.contractmanagement.mapper.ContractTypeTemplateMapper;
import com.zeroone.star.contractmanagement.service.IContractTypeTemplateService;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.project.dto.j6.contractmanagement.contracttype.ContractTypeTemplateDTO;
import org.springframework.stereotype.Service;

import javax.annotation.Resource;

/**
 * <p>
 *  服务实现类
 * </p>
 *
 * @author qiuye
 * @since 2025-05-22
 */
@Service
public class ContractTypeTemplateServiceImpl extends ServiceImpl<ContractTypeTemplateMapper, ContractTypeTemplate> implements IContractTypeTemplateService {

    @Resource
    ContractTypeTemplateMapper contractTypeTemplateMapper;
    @Override
    public ContractTypeTemplate queryByContractTypeId(String contractTypeId) {
        QueryWrapper<ContractTypeTemplate> wrapper = new QueryWrapper<>();
        wrapper.eq("contract_type_id", contractTypeId);
        return contractTypeTemplateMapper.selectOne(wrapper);
    }

    @Override
    public boolean modifyContractTypeTemplate(ContractTypeTemplateDTO contractTypeTemplateDTO) {
        UpdateWrapper<ContractTypeTemplate> updateWrapper = new UpdateWrapper<>();
        updateWrapper.eq("contract_type_id", contractTypeTemplateDTO.getContractTypeId())
                .set("context", contractTypeTemplateDTO.getContext());


        int update = contractTypeTemplateMapper.update(null, updateWrapper);
        return update != 0;
    }
}
