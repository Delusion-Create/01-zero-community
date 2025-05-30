#pragma once
#ifndef _INSPECTION_POINT_STATISTIC_QUERY_H_
#define _INSPECTION_POINT_STATISTIC_QUERY_H_
#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"
//InspectionPointStatisticQuery
#include OATPP_CODEGEN_BEGIN(DTO)
/**
 * 巡检统计列表分页查询对象
 */
class InspectionPointStatisticQuery : public PageQuery
{
	DTO_INIT(InspectionPointStatisticQuery, PageQuery);
	// 起始日期
	API_DTO_FIELD_DEFAULT(String, startDate, ZH_WORDS_GETTER("inspection-report.field.startdate"));
	//截止日期
	API_DTO_FIELD_DEFAULT(String, deadline, ZH_WORDS_GETTER("inspection-report.field.deadline"));
	//小区Id
	API_DTO_FIELD_DEFAULT(String, community_id, ZH_WORDS_GETTER("inspection-report.field.deadline"));
};
///**
// * 今日巡检列表分页查询对象
// */
//class TodayInspectionTableQuery : public PageQuery
//{
//	DTO_INIT(TodayInspectionTableQuery, PageQuery);
//	//今天的日期
//	API_DTO_FIELD_DEFAULT(String, todayDate, ZH_WORDS_GETTER("inspection-report.field.today"));
//};
//#include OATPP_CODEGEN_END(DTO)
#endif // !_INSPECTION_POINT_STATISTIC_QUERY_H_