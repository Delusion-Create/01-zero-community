#pragma once

#ifndef _REPAIRTODOQUERY_H_
#define  _REPAIRTODOQUERY_H_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 报修待办查询对象
 */
class RepairToDoFCXMYQuery : public PageQuery
{
	DTO_INIT(RepairToDoFCXMYQuery, PageQuery);
	// 报修状态
	DTO_FIELD(String, state);
	DTO_FIELD_INFO(state) {
		info->description = ZH_WORDS_GETTER("comm-c2-repairtodo.repair-todo.field.state");
	}
};

/**
 * 定义一个报修待办分页查询信息的数据传输模型
 */
class RepairToDoXFQuery : public PageQuery
{
	DTO_INIT(RepairToDoXFQuery, PageQuery);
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

#include OATPP_CODEGEN_END(DTO)
#endif // !_REPAIRTODOQUERY_H_