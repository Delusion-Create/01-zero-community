#pragma once
#ifndef _UNREPAIRQUERY_H_
#define _UNREPAIRQUERY_H_

#include "../../../GlobalInclude.h"
#include "../../../dto/repair_report/Unrepair/UnrepairDTO.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO);

class UnrepairQuery :public PageQuery
{
	DTO_INIT(UnrepairQuery,PageQuery);

	//报修开始日期
	API_DTO_FIELD_DEFAULT(String, repairStartDate, ZH_WORDS_GETTER("Unrepair.repairStartDate"));

	//报修截至时间
	API_DTO_FIELD_DEFAULT(String, repairEndDate, ZH_WORDS_GETTER("Unrepair.repairEndDate"));


};

#include OATPP_CODEGEN_END(DTO);
#endif