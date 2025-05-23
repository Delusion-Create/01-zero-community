package com.zeroone.star.contractmanagement.service.impl;

import com.zeroone.star.contractmanagement.entity.ContractTypeSpec;
import com.zeroone.star.contractmanagement.entity.ContractTypeTemplate;
import com.zeroone.star.contractmanagement.mapper.ContractTypeSpecMapper;
import com.zeroone.star.contractmanagement.service.IContractTypeSpecService;
import com.baomidou.mybatisplus.extension.service.impl.ServiceImpl;
import com.zeroone.star.project.dto.j6.contractmanagement.contracttype.ContractTypeTemplateDTO;
import org.mapstruct.Mapper;
import org.springframework.stereotype.Service;

import javax.annotation.Resource;


/**
 * <p>
 * 服务实现类
 * </p>
 *
 * @author qiuye
 * @since 2025-05-22
 */
@Service
public class ContractTypeSpecServiceImpl extends ServiceImpl<ContractTypeSpecMapper, ContractTypeSpec> implements IContractTypeSpecService {
    @Resource
    MsContractTypeSpecMapper msContractTypeSpecMapper;

    @Override
    public boolean deleteSpec(String specCd) {
        if (specCd == null || specCd.isEmpty()) {
            return false;
        }

        int deletedRows = baseMapper.deleteById(specCd);

        return deletedRows > 0;
    }
}
