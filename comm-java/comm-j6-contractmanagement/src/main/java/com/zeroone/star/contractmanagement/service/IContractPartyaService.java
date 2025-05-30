package com.zeroone.star.contractmanagement.service;

import com.zeroone.star.contractmanagement.entity.ContractPartya;
import com.baomidou.mybatisplus.extension.service.IService;
import com.zeroone.star.project.dto.j6.contractmanagement.contractpartya.ContractPartyaAddDTO;

/**
 * <p>
 *  服务类
 * </p>
 *
 * @author denghuo
 * @since 2025-05-25
 */
public interface IContractPartyaService extends IService<ContractPartya> {
    public boolean modifyContractPartya(ContractPartyaAddDTO contractpartyaaddDTO);
    public ContractPartya deleteContractPartya(ContractPartyaAddDTO contractpartyaaddDTO);
}
