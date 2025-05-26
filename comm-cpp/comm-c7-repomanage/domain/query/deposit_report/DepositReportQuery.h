#pragma once
#ifndef _DEPOSIT_REPORT_QUERY_
#define _DEPOSIT_REPORT_QUERY_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 示例分页查询对象
 */
class DepositReportQuery : public PageQuery
{
	DTO_INIT(DepositReportQuery, PageQuery);
	// 姓名
	DTO_FIELD(UInt32, depositReport_number);
	DTO_FIELD_INFO(depositReport_number) {
		info->description = ZH_WORDS_GETTER("depositReport.number");
	}
	// 性别
	DTO_FIELD(UInt32, depositReport_group_number);
	DTO_FIELD_INFO(depositReport_group_number) {
		info->description = ZH_WORDS_GETTER("depositReport.group.number");
	}
	// 年龄
	DTO_FIELD(String, depositReport_option_title);
	DTO_FIELD_INFO(depositReport_option_title) {
		info->description = ZH_WORDS_GETTER("depositReport.option.title");
	}
};

#include OATPP_CODEGEN_END(DTO)
#endif // !_SAMPLE_QUERY_