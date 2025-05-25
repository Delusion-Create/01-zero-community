#pragma once

#ifndef _UNPAIDHOUSEVO_
#define _UNPAIDHOUSEVO_

#include "../../GlobalInclude.h"
#include "../../dto/unpaid_house/UnpaidHouseDTO.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 未收费房屋，用于响应给客户端的Json对象
 */
class UnpaidHouseJsonVO : public JsonVO<UnpaidHouseDTO::Wrapper>
{
	DTO_INIT(UnpaidHouseJsonVO, JsonVO<UnpaidHouseDTO::Wrapper>);
	
};

/**
 * 分页显示JsonVO
 */
class UnpaidHousePageJsonVO : public JsonVO<UnpaidHousePageDTO::Wrapper>
{
	DTO_INIT(UnpaidHousePageJsonVO, JsonVO<UnpaidHousePageDTO::Wrapper>);

};
#include OATPP_CODEGEN_END(DTO)

#endif // !_UNPAIDHOUSEVO_
