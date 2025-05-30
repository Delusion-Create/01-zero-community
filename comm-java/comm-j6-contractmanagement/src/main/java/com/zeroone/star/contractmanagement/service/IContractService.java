package com.zeroone.star.contractmanagement.service;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.query.j6.contractmanagement.draftcontract.ContractQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j6.contractmanagement.draftcontract.ContractListVO;

import java.util.List;

public interface IContractService {
    JsonVO<PageDTO<ContractListVO>> listContract(ContractQuery cquery);
}
