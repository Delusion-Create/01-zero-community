#pragma once

#ifndef _EXRMREMINDERSDTO_H_
#define _EXRMREMINDERSDTO_H_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"


#include OATPP_CODEGEN_BEGIN(DTO)

class ExRemindersRmoveQuery : public PageQuery {

	DTO_INIT(ExRemindersRmoveQuery, DTO);

	API_DTO_FIELD_DEFAULT(String, callable_way, ZH_WORDS_GETTER("use.field.callable_way"));
	API_DTO_FIELD_DEFAULT(String, fee_name, ZH_WORDS_GETTER("use.field.fee_name"));
	API_DTO_FIELD_DEFAULT(String, payer_obj_name, ZH_WORDS_GETTER("use.field.payer_obj_name"));
	API_DTO_FIELD_DEFAULT(String, start_time, ZH_WORDS_GETTER("use.field.start_time"));
	API_DTO_FIELD_DEFAULT(String, end_time, ZH_WORDS_GETTER("use.field.end_time"));
};


#include OATPP_CODEGEN_END(DTO)
#endif // !_SAMPLE_QUERY_