package com.zeroone.star.contractmanagement.service;

import com.baomidou.mybatisplus.extension.service.IService;
import com.zeroone.star.contractmanagement.entity.Contract;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j6.contractmanagement.draftcontract.ContractDTO;
import com.zeroone.star.project.query.j6.contractmanagement.draftcontract.ContractQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j6.contractmanagement.draftcontract.ContractChangePlanVO;
import com.zeroone.star.project.vo.j6.contractmanagement.draftcontract.ContractFileVo;
import com.zeroone.star.project.vo.j6.contractmanagement.draftcontract.ContractListVO;
import com.zeroone.star.project.vo.j6.contractmanagement.draftcontract.SelectContractsVO;

public interface IDraftContractService extends IService<Contract> {
    ContractDTO getContractById(String id);

    SelectContractsVO listSelectContract(ContractQuery contractQuery);

    PageDTO<ContractFileVo> getFilesById(ContractQuery condition);

    PageDTO<ContractChangePlanVO> listContractChangePlanById(ContractQuery condition);
    JsonVO<PageDTO<ContractListVO>> listContract(ContractQuery cquery);
}
