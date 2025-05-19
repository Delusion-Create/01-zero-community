package com.zeroone.star.project.j6.contractmanagement;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j6.contractmanagement.contractmodification.ContractChangePlanDTO;
import com.zeroone.star.project.query.j6.contractmanagement.contractmodification.ContractQuery;
import com.zeroone.star.project.vo.JsonVO;

/*
 *描述 ：合同变更接口
 *Author:28768
 */
public interface ContractModificationApis {

    /**
     * 主体变更
     * @param condition 查询条件
     * @return 查询结果
     */
    JsonVO<PageDTO<ContractChangePlanDTO>> queryAll(ContractQuery condition);

    /**
     * 租期调整
     * @param contractNameLike 合同名称
     * @return 查询结果
     */
    JsonVO<ContractChangePlanDTO> queryByNameLike(String contractNameLike);

    /**
     * 资产变更
     * @param dto 修改数据
     * @return 修改结果
     */
    JsonVO<String> modifyContractChangePlan(ContractChangePlanDTO dto);
}
