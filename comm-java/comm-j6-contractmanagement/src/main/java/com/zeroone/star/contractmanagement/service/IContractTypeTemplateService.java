package com.zeroone.star.contractmanagement.service;

import com.zeroone.star.contractmanagement.entity.ContractTypeTemplate;
import com.baomidou.mybatisplus.extension.service.IService;
import com.zeroone.star.project.dto.j6.contractmanagement.contracttype.ContractTypeTemplateDTO;


/**
 * <p>
 *  服务类
 * </p>
 *
 * @author qiuye
 * @since 2025-05-22
 */
public interface IContractTypeTemplateService extends IService<ContractTypeTemplate> {
    public ContractTypeTemplate queryByContractTypeId(String contractTypeId);

    public ContractTypeTemplate modifyContractTypeTemplate(ContractTypeTemplateDTO contractTypeTemplateDTO);
}
