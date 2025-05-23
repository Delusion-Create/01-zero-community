#pragma once
#ifndef  _HOUSEFEEVO_H_
#define  _HOUSEFEEVO_H_

#include "../../GlobalInclude.h"
#include "../../dto/dtos/HouseFeeDTO.h"
#include OATPP_CODEGEN_BEGIN(DTO)


class HouseFeeJsonVO :public JsonVO<HouseFeeDTO::Wrapper> {
	DTO_INIT(HouseFeeJsonVO, JsonVO<HouseFeeDTO::Wrapper>);
};
class HouseFeePageJsonVO : public JsonVO<HouseFeePageDTO::Wrapper> {
	DTO_INIT(HouseFeePageJsonVO, JsonVO<HouseFeePageDTO::Wrapper>);
};
#include OATPP_CODEGEN_END(DTO)

#endif