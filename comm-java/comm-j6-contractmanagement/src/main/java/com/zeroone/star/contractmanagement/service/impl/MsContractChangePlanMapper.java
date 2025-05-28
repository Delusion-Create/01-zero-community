package com.zeroone.star.contractmanagement.service.impl;

import com.zeroone.star.contractmanagement.entity.ContractChangePlan;
import com.zeroone.star.project.vo.j6.contractmanagement.draftcontract.ContractChangePlanVO;
import org.mapstruct.Mapper;

/*
 *描述 ：
 *Author:28768
 */
@Mapper(componentModel = "spring" )
public interface MsContractChangePlanMapper {

    /**
     * contractChangePlan 转换为 ContractChangePlanPageVO
     * @param contractChangePlan
     * @return
     */
    ContractChangePlanVO toContractChangePlanPageVO(ContractChangePlan contractChangePlan);
}
