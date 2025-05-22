package com.zeroone.star.project.j6.contractmanagement;

import cn.hutool.db.PageResult;
import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j6.contractmanagement.contractmodification.ContractChangePlanDTO;
import com.zeroone.star.project.query.j6.contractmanagement.contractmodification.ContractChangeQuery;
import com.zeroone.star.project.query.j6.contractmanagement.draftcontract.ContractPrintQuery;
import com.zeroone.star.project.vo.JsonVO;
import com.zeroone.star.project.vo.j6.contractmanagement.draftcontract.ContractPrintVO;

import java.util.List;

/*
 *描述 ：合同变更接口
 *Author:28768
 */
public interface ContractModificationApis {


    /**
     * 获取合同变更列表（条件+分页）
     */
    public JsonVO<PageResult<ContractPrintVO>> listContractChanges(ContractPrintQuery query);

    /**
     * 查看变更明细
     */
    public JsonVO<List<ContractPrintVO>> listChangeDetails(ContractPrintQuery query);


    /**
     * 主体变更
     * @param condition 查询条件
     * @return 查询结果
     */
    JsonVO<PageDTO<ContractChangePlanDTO>> queryAll(ContractChangeQuery condition);

    /**
     * 租期调整
     * @param contractNameLike 合同名称
     * @return 查询结果
     */
    JsonVO<ContractChangePlanDTO> queryByNameLike(String contractNameLike);

    /**
     * 资产变更
     * @param contractChangePlanDTO 修改数据
     * @return 修改结果
     */
    JsonVO<String> modifyContractChangePlan(ContractChangePlanDTO contractChangePlanDTO);
}
