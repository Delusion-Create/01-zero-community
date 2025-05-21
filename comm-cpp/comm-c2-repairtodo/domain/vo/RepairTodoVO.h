#pragma once

#ifndef _REPAIRTODO_VO_
#define _REPAIRTODO_VO_

#include "../GlobalInclude.h"
#include "../dto/RepairTodoDTO.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 定义报修状态显示JsonVO对象，用于响应给客户端
 */
class RepairTodoJsonVO : public JsonVO<RepairTodoDTO::Wrapper>
{
	DTO_INIT(RepairTodoJsonVO, JsonVO<RepairTodoDTO::Wrapper>);
};

/**
 * 定义报修状态分页显示JsonVO对象，用于响应给客户端
 */
class RepairTodoPageJsonVO : public JsonVO<RepairTodoDTO::Wrapper>
{
	DTO_INIT(RepairTodoPageJsonVO, JsonVO<RepairTodoDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)
#endif // _REPAIRTODO_VO_