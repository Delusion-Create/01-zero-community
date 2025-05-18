package com.zeroone.star.project.j6.contractmanagement;

import com.zeroone.star.project.query.j6.contractmanagement.contracttype.ContractTypeQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j6.contractmanagement.contracttype.ContractTypeNameVO;
import com.zeroone.star.project.vo.j6.contractmanagement.contracttype.ContractTypeVO;

import java.util.List;

/*
 *描述 ：合同类型接口
 *Author:28768
 */
public interface ContractTypeApis {

    /**
     * 获取合同类型列表（条件+分页）
     * @param query
     * @return 返回合同类型列表
     */
        JsonVO<List<ContractTypeVO>> listContractTypes(ContractTypeQuery query);

    /**
     * 获取合同类型名称列表
     * @return 返回合同类型名称列表
     */
        JsonVO<List<ContractTypeNameVO>> listContractTypeNames();
}
