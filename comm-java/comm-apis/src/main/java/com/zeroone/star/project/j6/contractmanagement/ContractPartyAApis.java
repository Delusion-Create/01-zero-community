package com.zeroone.star.project.j6.contractmanagement;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j6.contractmanagement.contractpartya.ContractPartyDTO;
import com.zeroone.star.project.dto.j6.contractmanagement.contractpartya.ContractPartyaAddDTO;
import com.zeroone.star.project.dto.j6.contractmanagement.contractpartya.ContractPartyaDTO;
import com.zeroone.star.project.query.j6.contractmanagement.contractpartya.ContractPartyaQuery;
import com.zeroone.star.project.vo.JsonVO;

/*
 *描述 ：合同甲方接口
 *Author:28768
 */
public interface ContractPartyAApis {
    /**
     * 新增合同甲方
     * @param addDto 新增数据
     * @return 新增结果
     */
    JsonVO<String> addContractPartya(ContractPartyaAddDTO addDto);

    /**
     * 合同甲方分页查询
     * @param condition 查询条件
     * @return 查询结果
     */
    JsonVO<PageDTO<ContractPartyaDTO>> queryAll(ContractPartyaQuery condition);

    /**
     * 修改合同甲方
     * @param contractPartyDTO 修改的数据
     * @return 修改结果
     */
    JsonVO<String> updateContractPartyDTO(ContractPartyDTO contractPartyDTO);
    /**
     * 删除合同甲方
     * @param party_id 合同甲方唯一标识ID
     * @return 删除结果
     */
    JsonVO<String> deleteContractPartyDTO(Long party_id);
}
