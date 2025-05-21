#pragma once

#ifndef _REPAIRTODOQUERY_H_
#define  _REPAIRTODOQUERY_H_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 定义一个分页用户信息的数据传输模型
 */
class RepairToDodetialQuery : public PageQuery
{
	DTO_INIT(RepairToDodetialQuery, PageQuery);
	// 工单
	DTO_FIELD(String, repair_id);
	DTO_FIELD_INFO(repair_id) {
		info->description = ZH_WORDS_GETTER("query.field.repair_id");
	}
	// 姓名
	DTO_FIELD(String, name);
	DTO_FIELD_INFO(name) {
		info->description = ZH_WORDS_GETTER("query.field.name");
	}
	// 电话
	DTO_FIELD(String, tel);
	DTO_FIELD_INFO(tel) {
		info->description = ZH_WORDS_GETTER("query.field.tel");
	}
};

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
#endif // !_USERQUERY_H_