package com.zeroone.star.contractmanagement.service.impl;

import com.zeroone.star.contractmanagement.entity.ContractTypeSpec;
import com.zeroone.star.project.vo.j6.contractmanagement.contracttype.ContractTypeSpecVO;
import com.zeroone.star.project.dto.j6.contractmanagement.contracttype.ContractTypeSpecDTO;
import org.mapstruct.Mapper;

@Mapper(componentModel = "spring")
public interface MsContractTypeSpecMapper {
    /**
     * 将ContractExtType对象转换为ContractTypeSpecVO对象
     * @param record
     * @return
     */
    ContractTypeSpecVO toContractTypeSpecVO(ContractTypeSpec record);
    ContractTypeSpecDTO contractTypeSpecToDTO(ContractTypeSpec cts);

}
