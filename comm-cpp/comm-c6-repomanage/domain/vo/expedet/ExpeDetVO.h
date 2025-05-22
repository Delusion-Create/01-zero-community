#pragma once
#ifndef _EXPEDETVO_H_
#define _EXPEDETVO_H_

#include "domain/vo/BaseJsonVO.h"
#include "../../GlobalInclude.h"
#include "../../dto/expedet/ExpeDetDTO.h"

#include OATPP_CODEGEN_BEGIN(DTO) 




/**
 * 缴费明细显示JsonVO，用于响应给客户端的Json对象
 */
class CostStateJsonVO : public JsonVO<CostStateDTO::Wrapper> {
	DTO_INIT(CostStateJsonVO, JsonVO<CostStateDTO::Wrapper>);
};

/**
 *  缴费明细分页显示JsonVO，用于响应给客户端的Json对象
 */
class CostStatePageJsonVO : public JsonVO<CostStatePageDTO::Wrapper> {
	DTO_INIT(CostStatePageJsonVO, JsonVO<CostStatePageDTO::Wrapper>);
};


#include OATPP_CODEGEN_END(DTO)

#endif
