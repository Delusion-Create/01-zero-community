#pragma once

#ifndef _REPAIRTODO_DTO_
#define _REPAIRTODO_DTO_
#include "../GlobalInclude.h"
#include OATPP_CODEGEN_BEGIN(DTO)
/**
 * 报修待办对象
 */
class RepairTodoDTO :public oatpp::DTO
{
	DTO_INIT(RepairTodoDTO, DTO);
	// 报修状态
	DTO_FIELD(String, state);
	DTO_FIELD_INFO(state) {
		info->description = ZH_WORDS_GETTER("RepairTodo.field.state");
	}
};
#include OATPP_CODEGEN_END(DTO)
#endif // !_REPAIRTODO_DTO_
