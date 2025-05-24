#pragma once
#ifndef _FEERATEQUERY_H_
#define _FEERATEQUERY_H_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"  // 分页基类
#include "../lib-oatpp/include/ApiHelper.h"
#include OATPP_CODEGEN_BEGIN(DTO)

//--------------- 楼栋收费率查询条件 ---------------
class BuildingRateQuery : public PageQuery
{
	DTO_INIT(BuildingRateQuery, PageQuery);

	// 楼栋ID（支持多选，格式："A1,B2,C3"）
	API_DTO_FIELD_DEFAULT(String, buildingIds, ZH_WORDS_GETTER("fee-summary.field.buildingIds"));

	// 统计周期（格式：YYYY-MM，支持范围查询）
	API_DTO_FIELD_DEFAULT(String, periodRange, ZH_WORDS_GETTER("fee-summary.field.periodRange"));

	// 收费率阈值（筛选大于等于该值的记录）
	//API_DTO_FIELD(Float32, minPaymentRate, ZH_WORDS_GETTER("fee-summary.field.minRate"));

	// 排序方式（1：收费率降序，2：应收金额升序）
	//API_DTO_FIELD(Int32, sortType, ZH_WORDS_GETTER("common.field.sortType"));
};

//--------------- 费用项收费率查询条件 ---------------
class FeeItemRateQuery : public PageQuery
{
	DTO_INIT(FeeItemRateQuery, PageQuery);

	// 费用类型（可多选，如"物业费,水电费"）
	API_DTO_FIELD_DEFAULT(String, feeTypes, ZH_WORDS_GETTER("fee-summary.field.feeTypes"));

	// 统计维度（1：按住户数 2：按建筑面积）
	//API_DTO_FIELD(Int32, dimensionType, ZH_WORDS_GETTER("fee-summary.field.dimensionType"));

	// 是否包含历史欠费（0：否 1：是）
	//API_DTO_FIELD(Int32, includeHistoryDebt, ZH_WORDS_GETTER("fee-summary.field.includeHistory"));

	// 滞纳金比例区间（格式："0.1,0.5"）
	API_DTO_FIELD_DEFAULT(String, overdueRatioRange, ZH_WORDS_GETTER("fee-summary.field.overdueRange"));
};

/////////////
//分页查询对象
class ExpeSumQuery :public PageQuery
{
	DTO_INIT(ExpeSumQuery, PageQuery);
	//时间
	API_DTO_FIELD_DEFAULT(String, time, ZH_WORDS_GETTER("expe_sum.time"));
	//费用项ID
	API_DTO_FIELD_DEFAULT(String, feeItemId, ZH_WORDS_GETTER("expe_sum.feeItemId"));
	//费用项名称	
	API_DTO_FIELD_DEFAULT(String, feeItemName, ZH_WORDS_GETTER("expe_sum.feeItemName"));
	//应收金额(单位:元)	
	API_DTO_FIELD_DEFAULT(Float32, receivableAmount, ZH_WORDS_GETTER("expe_sum.receivableAmount"));
	//实收金额(单位:元)
	API_DTO_FIELD_DEFAULT(Float32, receivedAmount, ZH_WORDS_GETTER("expe_sum.receivedAmount"));

};

#include OATPP_CODEGEN_END(DTO)

#endif // !_FEERATEQUERY_H_