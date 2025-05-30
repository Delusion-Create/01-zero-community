package com.zeroone.star.contractmanagement.service.impl;

import com.zeroone.star.contractmanagement.entity.ContractPartya;
import com.zeroone.star.project.dto.j6.contractmanagement.contractpartya.ContractPartyaAddDTO;
import org.mapstruct.Mapper;

@Mapper(componentModel = "spring")
public interface MsContractPartyaMapper {
    ContractPartya toEntity(ContractPartyaAddDTO DTO);
}
