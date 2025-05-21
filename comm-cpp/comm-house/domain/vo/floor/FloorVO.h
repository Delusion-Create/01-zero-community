#pragma once
#ifndef _FLOOR_VO_
#define _FLOOR_VO_

#include "../../GlobalInclude.h"
#include "../../dto/floor/FloorDTO.h"

#include OATPP_CODEGEN_BEGIN(DTO)

class FloorJsonVO : public JsonVO<FloorDTO::Wrapper>
{
	DTO_INIT(FloorJsonVO, JsonVO<FloorDTO::Wrapper>)
};

class FloorPageJsonVO : public JsonVO<FloorDTO::PageWrapper>
{
	DTO_INIT(FloorPageJsonVO, JsonVO<FloorDTO::PageWrapper>)
};

#include OATPP_CODEGEN_END(DTO)

#endif