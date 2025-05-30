package com.zeroone.star.contractmanagement.service.impl;

import com.zeroone.star.contractmanagement.entity.Contract;
import com.zeroone.star.project.vo.j6.contractmanagement.draftcontract.ContractListVO;
import org.mapstruct.Mapper;

@Mapper(componentModel = "spring")
public interface MsContractMapper {
    /**
     * 将Contract对象转换为ContractlistVO对象
     * @param contractlistVo
     * @return
     */
    ContractListVO toContractVO(Contract contractlistVo);

}
