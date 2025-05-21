#pragma once

#ifndef _INSPECTIONREPORTCONTROLLER_H_
#define _INSPECTIONREPORTCONTROLLER_H_

#include "domain/vo/BaseJsonVO.h"
#include "domain/query/inspection_report/InspectionReportQuery.h"
#include "domain/dto/inspection_report/InspectionReportDTO.h"
#include "domain/vo/inspection_report/InspectionReportVO.h"

// 0 定义API控制器使用宏
#include OATPP_CODEGEN_BEGIN(ApiController) //<- Begin Codegen

/**
 * 获取巡检点统计列表控制器
 */
class InspectionReporStatisticsController : public oatpp::web::server::api::ApiController // 1 继承控制器
{
	//  定义控制器访问入口
	API_ACCESS_DECLARE(InspectionReporStatisticsController);
	//  定义接口
public:
	// 定义查询接口描述
	ENDPOINT_INFO(queryAll) {
		//定义接口描述和响应格式
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("InspectionStatisticsTable.get.summary"), InspectionPointStatisticPageJsonVO::Wrapper);
		
		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 定义其他查询参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "startDate", ZH_WORDS_GETTER("InspectionStatisticsTable.startDate"), "2025-05-20", false);
		API_DEF_ADD_QUERY_PARAMS(String, "deadline", ZH_WORDS_GETTER("InspectionStatisticsTable.deadline"), "2025-05-21", false);
	}
	//  定义查询接口处理
	ENDPOINT(API_M_GET, "/InspectionStatisticsTable", queryAll, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数为Query领域模型
		API_HANDLER_QUERY_PARAM(query, InspectionReportQuery, queryParams);
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execQueryAll(query));
	}
	
/**
 * 导出巡检点统计表接口
 */
	ENDPOINT_INFO(exportInspectionStatisticsTable) {
		// 定义通用描述
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("InspectionStatisticsTable.export.summary"), Void);
		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 定义其他查询参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "startDate", ZH_WORDS_GETTER("InspectionStatisticsTable.startDate"), "2025-05-20", false);
		API_DEF_ADD_QUERY_PARAMS(String, "deadline", ZH_WORDS_GETTER("InspectionStatisticsTable.deadline"), "2025-05-21", false);
	}
	//  定义导出接口处理
	ENDPOINT(API_M_GET, "/InspectionStatisticsTable/export", exportInspectionStatisticsTable, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数为Query领域模型
		API_HANDLER_QUERY_PARAM(query, InspectionReportQuery, queryParams);
		// 呼叫执行函数响应结果
		return execExportInspectionStatisticsTable(query);
	}

private:
	// 分页查询数据
	InspectionPointStatisticPageJsonVO::Wrapper execQueryAll(const InspectionReportQuery::Wrapper& query);
	// 演示导出数据
	std::shared_ptr<OutgoingResponse> execExportInspectionStatisticsTable(const InspectionReportQuery::Wrapper& query);
};

/**
 * 获取今日巡检列表控制器
 */
class todayInspectionTableController : public oatpp::web::server::api::ApiController // 1 继承控制器
{
	//  定义控制器访问入口
	API_ACCESS_DECLARE(todayInspectionTableController);
	//  定义接口
public:
	// 定义查询接口描述
	ENDPOINT_INFO(queryAll) {
		//定义接口描述和响应格式
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("todayInspectionTableController.get.summary"), InspectionPointStatisticPageJsonVO::Wrapper);

		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 定义其他查询参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "todayDate", ZH_WORDS_GETTER("todayInspectionTableController.todayDate"), "2025-05-21", false);
	}
	//  定义查询接口处理
	ENDPOINT(API_M_GET, "/todayInspectionTable", queryAll, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数为Query领域模型
		API_HANDLER_QUERY_PARAM(query, todayInspectionTableQuery, queryParams);
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execQueryAll(query));
	}

	/**
	 * 导出今日巡检表接口
	 */
	ENDPOINT_INFO(exportTodayInspectionTable) {
		// 定义通用描述
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("exportTodayInspectionTable.export.summary"), Void);
		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 定义其他查询参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "todayDate", ZH_WORDS_GETTER("exportTodayInspectionTable.todayDate"), "2025-05-21", false);
	}
	//  定义导出接口处理
	ENDPOINT(API_M_GET, "/exportTodayInspectionTable/export", exportTodayInspectionTable, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数为Query领域模型
		API_HANDLER_QUERY_PARAM(query, todayInspectionTableQuery, queryParams);
		// 呼叫执行函数响应结果
		return execExportTodayInspectionTable(query);
	}

private:
	// 分页查询数据
	InspectionPointStatisticPageJsonVO::Wrapper execQueryAll(const todayInspectionTableQuery::Wrapper& query);
	// 演示导出数据
	std::shared_ptr<OutgoingResponse> execExportTodayInspectionTable(const todayInspectionTableQuery::Wrapper& query);
};
// 0 取消API控制器使用宏
#include OATPP_CODEGEN_END(ApiController) //<- End Codegen
#endif // _INSPECTIONREPORTCONTROLLER_H_