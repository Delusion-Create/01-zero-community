#pragma once
#ifndef _UNIT_VO_
#define _UNIT_VO_

#include "../../GlobalInclude.h"
#include "../../dto/floor/UnitDTO.h"

#include OATPP_CODEGEN_BEGIN(DTO)

class UnitJsonVO : public JsonVO<UnitDTO>
{
	DTO_INIT(UnitJsonVO, JsonVO<UnitDTO>)
};

class UnitPageJsonVO : public JsonVO<UnitDTO::PageWrapper>
{
	DTO_INIT(UnitPageJsonVO, JsonVO<UnitDTO::PageWrapper>)
};

#include OATPP_CODEGEN_END(DTO)

#endif