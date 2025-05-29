package com.zeroone.star.contractmanagement.service;

import com.baomidou.mybatisplus.extension.service.IService;
import com.zeroone.star.contractmanagement.entity.ContractTypeSpec;
import com.zeroone.star.project.query.j6.contractmanagement.contracttype.ContractTypeSpecQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j6.contractmanagement.contracttype.ContractTypeSpecVO;

import java.util.List;

/*
 *描述 ：
 *Author:28768
 */
public interface IContractTypeSpecService extends IService<ContractTypeSpec> {
    public boolean deleteSpec(String specCd);
    List<ContractTypeSpecVO> listContractTypeSpec(ContractTypeSpecQuery condition);

    void addContractExtInfo(ContractTypeSpec contractExtType);
    void modifyContractExtInfo(ContractTypeSpec contractExtType);
}
