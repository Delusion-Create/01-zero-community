#pragma once

#ifndef _CONTRACTPAYVO_H_
#define _CONTRACTPAYVO_H_

#include "../../GlobalInclude.h"
#include "../../dto/contractpay/ContractpayDTO.h"


#include OATPP_CODEGEN_BEGIN(DTO)

// 合同收费显示JsonVO，用于响应给客户端的Json对象
class ContractpayJsonVO : public JsonVO<ContractpayAddDTO::Wrapper> {
	DTO_INIT(ContractpayJsonVO, JsonVO<ContractpayAddDTO::Wrapper>);
};

// 合同收费分页显示JsonVO，用于响应给客户端的Json对象
class ContractpayPageJsonVO : public JsonVO<ContractpayPageDTO::Wrapper> {
	DTO_INIT(ContractpayPageJsonVO, JsonVO<ContractpayPageDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)


#endif // !_CONTRACTPAYVO_H_