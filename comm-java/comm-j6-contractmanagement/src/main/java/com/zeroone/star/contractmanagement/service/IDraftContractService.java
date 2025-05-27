package com.zeroone.star.contractmanagement.service;

import com.baomidou.mybatisplus.extension.service.IService;
import com.zeroone.star.contractmanagement.entity.Contract;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j6.contractmanagement.draftcontract.ContractDTO;
import com.zeroone.star.project.query.j6.contractmanagement.draftcontract.ContractQuery;
import com.zeroone.star.project.vo.j6.contractmanagement.draftcontract.ContractChangePlanPageVO;
import com.zeroone.star.project.vo.j6.contractmanagement.draftcontract.ContractSelectVO;
import org.springframework.stereotype.Service;

@Service
public interface IDraftContractService extends IService<Contract> {
    ContractDTO getContractById(String id);

    PageDTO<ContractSelectVO> listSelectContract(ContractQuery condition);

    PageDTO<ContractChangePlanPageVO> listContractChangePlanById(ContractQuery condition);
}
