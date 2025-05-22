package com.zeroone.star.contractmanagement.service.impl;

import com.zeroone.star.contractmanagement.entity.ContractTypeSpec;
import com.zeroone.star.project.dto.j6.contractmanagement.contracttype.ContractTypeSpecDTO;
import org.mapstruct.Mapper;

@Mapper(componentModel = "spring")
public interface MsContractTypeSpecMapper {
    ContractTypeSpecDTO contractTypeSpecToDTO(ContractTypeSpec cts);
}
