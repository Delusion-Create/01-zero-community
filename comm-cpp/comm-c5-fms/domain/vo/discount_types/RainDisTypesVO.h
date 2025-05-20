#pragma once
#ifndef _RAINDISTYPESVO_
#define _RAINDISTYPESVO_

#include "../../GlobalInclude.h"
#include "../../dto/discount_types/RainDisTypesDTO.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 获取优惠类型Json对象
 */
class TypesGetJsonVO : public JsonVO<RainDisTypesGetDTO::Wrapper> {
	DTO_INIT(TypesGetJsonVO, JsonVO<RainDisTypesGetDTO::Wrapper>);
};

/**
 * 添加优惠类型Json对象
 */
class TypesAddJsonVO : public JsonVO<RainDisTypesAddDTO::Wrapper> {
	DTO_INIT(TypesAddJsonVO, JsonVO<RainDisTypesAddDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)

#endif
