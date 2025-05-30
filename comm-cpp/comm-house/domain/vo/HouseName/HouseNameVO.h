#pragma once
#include "../../GlobalInclude.h"
#include "../../dto/HouseName/HouseNameDTO.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 房屋显示JsonVO，用于响应给客户端的Json对象
 */
class HouseNameJsonVO : public JsonVO<HouseNameDTO::Wrapper> {
    DTO_INIT(HouseNameJsonVO, JsonVO<HouseNameDTO::Wrapper>);
};

/**
 * 房屋分页显示JsonVO，用于响应给客户端的Json对象
 */
class HouseNamePageJsonVO : public JsonVO<HouseNamePageDTO::Wrapper> {
    DTO_INIT(HouseNamePageJsonVO, JsonVO<HouseNamePageDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)