package com.zeroone.star.contractmanagement.service.impl;

import com.zeroone.star.contractmanagement.entity.ContractTypeSpec;
import com.zeroone.star.project.vo.j6.contractmanagement.contracttype.ContractTypeSpecVO;
import org.mapstruct.Mapper;

/**
 * @author 张帅
 * @version 1.0
 */
@Mapper(componentModel = "spring")
public interface MsContractTypeSpecMapper {
    /**
     * 将ContractExtType对象转换为ContractTypeSpecVO对象
     * @param record
     * @return
     */
    ContractTypeSpecVO toContractTypeSpecVO(ContractTypeSpec record);
}
