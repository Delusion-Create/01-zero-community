#pragma once
#ifndef _REPAIRTYPEVO_H_
#define _REPAIRTYPEVO_H_

#include "../../GlobalInclude.h"
#include "../../dto/repair-type/RepairTypeDTO.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 定义一个用户信息显示JsonVO对象，用于响应给客户端
 */
class RepairTypeJsonVO : public JsonVO<RepairTypeDTO::Wrapper>
{
	DTO_INIT(RepairTypeJsonVO, JsonVO<RepairTypeDTO::Wrapper>);
};

/**
 * 定义一个用户信息分页显示JsonVO对象，用于响应给客户端
 */
class RepairTypePageJsonVO : public JsonVO<RepairTypePageDTO::Wrapper>
{
	DTO_INIT(RepairTypePageJsonVO, JsonVO<RepairTypePageDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)
#endif // _REPAIRTYPEVO_H_