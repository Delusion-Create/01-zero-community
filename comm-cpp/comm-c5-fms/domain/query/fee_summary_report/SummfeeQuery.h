#pragma once

#ifndef _SUMMFEEQUERY_H_
#define _SUMMFEEQUERY_H_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

class SummfeeQuery : public PageQuery {

	DTO_INIT(SummfeeQuery, DTO);


	// 时间
	API_DTO_FIELD_DEFAULT(String, create_time, ZH_WORDS_GETTER("user.field.nickname"));
	// 费用项id
	API_DTO_FIELD_DEFAULT(String, obj_id, ZH_WORDS_GETTER("user.field.age"));
	// 费用项名称
	API_DTO_FIELD_DEFAULT(String, obj_name, ZH_WORDS_GETTER("user.field.idCard"));
	// 应收金额（单位：元）
	API_DTO_FIELD_DEFAULT(String, receivable_amount, ZH_WORDS_GETTER("user.field.idCard"));
	// 实收金额（单位：元）
	API_DTO_FIELD_DEFAULT(String, amount, ZH_WORDS_GETTER("user.field.idCard"));



};

#include OATPP_CODEGEN_END(DTO)
#endif // !_SAMPLE_QUERY_