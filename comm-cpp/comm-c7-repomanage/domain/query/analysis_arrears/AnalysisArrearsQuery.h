#pragma once
#ifndef _ANALYSISARREARS_QUERY_H_
#define _ANALYSISARREARS_QUERY_H_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 分页查询对象
 */
class AnalysisArrearsQuery : public PageQuery
{
	DTO_INIT(AnalysisArrearsQuery, PageQuery);
	// 收费类型 feeType
	// 定义位于store_fee_type表中
	DTO_FIELD(String, feeType);
	DTO_FIELD_INFO(feeType) {
		info->description = ZH_WORDS_GETTER("analysis-arrears.field.fee-type");
	}
	// 楼栋 buildingId
	DTO_FIELD(String, buildingId);
	DTO_FIELD_INFO(buildingId) {
		info->description = ZH_WORDS_GETTER("analysis-arrears.field.building-id");
	}
};
#include OATPP_CODEGEN_END(DTO)
#endif // !_ANALYSISARREARS_QUERY_H_