#pragma once
#ifndef _ARREARS_REMINDERSQUERY_H_
#define _SAMPLE_QUERY_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 示例分页查询对象
 */
class Arrears_RemindersQuery : public PageQuery
{
	DTO_INIT(Arrears_RemindersQuery, PageQuery);
	// 业主名称
	API_DTO_FIELD_DEFAULT(String, owner_name, ZH_WORDS_GETTER("arrears_reminders.field.owner_name"));
	// 费用名称
	API_DTO_FIELD_DEFAULT(String, fee_name, ZH_WORDS_GETTER("arrears_reminders.field.fee_name"));
	// 催缴方式
	API_DTO_FIELD_DEFAULT(String, callable_way, ZH_WORDS_GETTER("arrears_reminders.field.callable_way"));
	//催缴人
	API_DTO_FIELD_DEFAULT(String, staff_name, ZH_WORDS_GETTER("arrears_reminders.field.staff_name"));
	//状态
	API_DTO_FIELD_DEFAULT(String, state, ZH_WORDS_GETTER("arrears_reminders.field.state"));
};

#include OATPP_CODEGEN_END(DTO)
#endif 