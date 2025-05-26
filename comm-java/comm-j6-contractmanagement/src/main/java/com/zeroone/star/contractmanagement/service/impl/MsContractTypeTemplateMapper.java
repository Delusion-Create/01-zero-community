package com.zeroone.star.contractmanagement.service.impl;

import com.zeroone.star.contractmanagement.entity.ContractTypeTemplate;
import com.zeroone.star.project.dto.j6.contractmanagement.contracttype.ContractTypeTemplateDTO;
import org.mapstruct.Mapper;

@Mapper(componentModel = "spring")
public interface MsContractTypeTemplateMapper {
    ContractTypeTemplateDTO contractTypeTemplateToDTO(ContractTypeTemplate ctt);
}
