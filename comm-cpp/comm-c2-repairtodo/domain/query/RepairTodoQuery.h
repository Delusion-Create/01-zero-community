#pragma once

#ifndef _REPAIRTODO_QUERY_
#define _REPAIRTODO_QUERY_

#include "../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 报修状态查询对象
 */
class RepairTodoQuery : public PageQuery
{
	DTO_INIT(RepairTodoQuery, PageQuery);
	// 报修状态
	DTO_FIELD(String, state);
	DTO_FIELD_INFO(state) {
		info->description = ZH_WORDS_GETTER("RepairTodo.field.state");
	}
};

#include OATPP_CODEGEN_END(DTO)
#endif // !_REPAIRTODO_QUERY_