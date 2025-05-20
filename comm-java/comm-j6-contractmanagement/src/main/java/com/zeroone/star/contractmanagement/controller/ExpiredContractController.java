package com.zeroone.star.contractmanagement.controller;

import com.zeroone.star.project.dto.PageDTO;
import com.zeroone.star.project.dto.j6.contractmanagement.expiredcontract.ExpiredContractDTO;
import com.zeroone.star.project.j6.contractmanagement.ExpiredContractApis;
import com.zeroone.star.project.query.j6.contractmanagement.expiredcontract.ExpiredContractQuery;
import com.zeroone.star.project.vo.JsonVO;
import io.swagger.annotations.Api;
import org.springframework.web.bind.annotation.RequestMapping;
import org.springframework.web.bind.annotation.RestController;

/*
 *描述 ：到期合同的代码实现
 *Author:28768
 */
@RestController
@RequestMapping("/contract")
@Api(tags = "到期合同")
public class ExpiredContractController implements ExpiredContractApis {
    @Override
    public JsonVO<PageDTO<ExpiredContractDTO>> queryAllExpiredContracts(ExpiredContractQuery query) {
        return null;
    }

    @Override
    public JsonVO<String> modifyToRenewExpiredContract(ExpiredContractDTO dto) {
        return null;
    }

    @Override
    public JsonVO<String> modifyToEndExpiredContract(ExpiredContractDTO dto) {
        return null;
    }
}
