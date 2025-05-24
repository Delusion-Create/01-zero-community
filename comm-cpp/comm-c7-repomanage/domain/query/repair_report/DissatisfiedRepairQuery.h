#pragma once

#ifndef _DISSATISFIEDREPAIRQUERY_H_
#define _DISSATISFIEDREPAIRQUERY_H_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"
#include "domain/dto/repair_report/DissatisfiedRepairDTO.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 报修不满意分页查询对象
 */
class DissatisfiedRepairQuery : public PageQuery
{
	DTO_INIT(DissatisfiedRepairQuery, PageQuery);
	
	// 起始日期 start_date
	API_DTO_FIELD_DEFAULT(String, start_date, ZH_WORDS_GETTER("repair_report.dissatisfiedrepair.start_date"));
	// 终止日期 end_date
	API_DTO_FIELD_DEFAULT(String, end_date, ZH_WORDS_GETTER("repair_report.dissatisfiedrepair.end_date"));
};

#include OATPP_CODEGEN_END(DTO)
#endif // !_DISSATISFIEDREPAIRQUERY_H_