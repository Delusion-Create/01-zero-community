package com.zeroone.star.project.j6.contractmanagement;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j6.contractmanagement.expiredcontract.ExpiredContractDTO;
import com.zeroone.star.project.query.j6.contractmanagement.expiredcontract.ExpiredContractQuery;
import com.zeroone.star.project.vo.JsonVO;

/*
 *描述 ：到期合同接口
 *Author:28768
 */
public interface ExpiredContractApis {

    /**
     * 获取到期合同列表（条件+分页）
     * @param query
     * @return
     */
    JsonVO<PageDTO<ExpiredContractDTO>> queryAllExpiredContracts(ExpiredContractQuery query);

    /**
     * 续签合同
     * @param dto
     * @return
     */
    JsonVO<String> modifyToRenewExpiredContract(ExpiredContractDTO dto);

    /**
     * 终止合同
     * @param dto
     * @return
     */
    JsonVO<String> modifyToEndExpiredContract(ExpiredContractDTO dto);



}
