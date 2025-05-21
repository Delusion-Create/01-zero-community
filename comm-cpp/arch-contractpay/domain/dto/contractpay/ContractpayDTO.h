#pragma once

#ifndef _CONTRACTPAYDTO_H_
#define _CONTRACTPAYDTO_H_


#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

// 添加合同收费数据传输对象
class ContractpayAddDTO : public oatpp::DTO {
	DTO_INIT(ContractpayAddDTO, DTO);
};

// 合同收费分页数据传输对象
class ContractpayPageDTO : public PageDTO<ContractpayAddDTO::Wrapper>
{
	DTO_INIT(ContractpayPageDTO, PageDTO<ContractpayAddDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)


#endif // !_CONTRACTPAYDTO_H_