#pragma once
#pragma once
#ifndef _YYYCDISTYPESVO_
#define _YYYCDISTYPESVO_

#include "../../GlobalInclude.h"
#include "../../dto/discount_types/YyycDisTypesDTO.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 修改优惠类型Json对象
 */
class TypesUpdateJsonVO : public JsonVO<YyycDisTypesUpdateDTO::Wrapper> {
	DTO_INIT(TypesUpdateJsonVO, JsonVO<YyycDisTypesUpdateDTO::Wrapper>);
};

/**
 * 示例分页显示JsonVO，用于响应给客户端的Json对象
 */
class TypesDeleteJsonVO : public JsonVO<YyycDisTypesDeleteDTO::Wrapper> {
	DTO_INIT(TypesDeleteJsonVO, JsonVO<YyycDisTypesDeleteDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)

#endif 