package com.zeroone.star.contractmanagement.service;

import com.baomidou.mybatisplus.extension.service.IService;
import com.zeroone.star.contractmanagement.entity.ContractPartya;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j6.contractmanagement.contractpartya.ContractPartyaAddDTO;
import com.zeroone.star.project.query.j6.contractmanagement.contractpartya.ContractPartyaQuery;
import com.zeroone.star.project.vo.j6.contractmanagement.contractpartya.ContractPartyaVO;

public interface IContractPartyaService extends IService<ContractPartya> {

    /**
     * @param conditions
     * @param userId 当前用户的用户id
     * @return
     */
    PageDTO<ContractPartyaVO> getContractPartyaPageByConditions(ContractPartyaQuery conditions, String userId);

    /**
     *
     * @param addDTO
     * @param userId 当前用户的用户id
     * @return
     */
    String addContractPartya(ContractPartyaAddDTO addDTO, String userId);
}
