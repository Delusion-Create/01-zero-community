#pragma once
#ifndef _UNIT_QUERY_
#define _UNIT_QUERY_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

class UnitQuery : public PageQuery
{
	DTO_INIT(UnitQuery, PageQuery);

	//µ¥Ôª±àºÅ
	DTO_FIELD(String, unit_num);
	DTO_FIELD_INFO(unit_num) {
		info->description = ZH_WORDS_GETTER("unit.field.unit_num");
	}
	//Â¥ID
	DTO_FIELD(String, floor_id);
	DTO_FIELD_INFO(floor_id) {
		info->description = ZH_WORDS_GETTER("unit.field.floor_id");
	}
};

#include OATPP_CODEGEN_END(DTO)
#endif