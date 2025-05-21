package com.zeroone.star.project.contract;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.contract.ContractChangePlanPageDTO;
import com.zeroone.star.project.dto.contract.ContractGetByIdDTO;
import com.zeroone.star.project.dto.contract.ContractPageDTO;
import com.zeroone.star.project.query.contract.ContractChangePlanPageQuery;
import com.zeroone.star.project.query.contract.ContractPageQuery;
import com.zeroone.star.project.vo.JsonVO;

public interface ContractApi {

    /**
     * 弹窗分页查询
     * @param condition 查询条件
     * @return 查询结果
     */
    JsonVO<PageDTO<ContractPageDTO>> queryAll(ContractPageQuery condition);

    /**
     * 获取合同详情
     * @param id 合同id
     * @return 合同详情
     */
    JsonVO<ContractGetByIdDTO> queryById(String id);

    /**
     * 合同修改分页
     * @param condition 查询条件
     * @return 查询结果
     */
    JsonVO<PageDTO<ContractChangePlanPageDTO>> queryAll(ContractChangePlanPageQuery condition);

}
