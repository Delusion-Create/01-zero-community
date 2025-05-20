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
class InspectionReportController : public oatpp::web::server::api::ApiController // 1 继承控制器
{
	// 2 定义控制器访问入口
	API_ACCESS_DECLARE(InspectionReportController);
	// 3 定义接口
public:
	// 3.1 定义查询接口描述
	ENDPOINT_INFO(queryAll) {
		//定义接口描述和响应格式
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("inspection-report.get.summary"), InspectionPointStatisticPageJsonVO::Wrapper);
		
		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 定义其他查询参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "startDate", ZH_WORDS_GETTER("inspection-report.startDate"), "2025-05-20", false);
		API_DEF_ADD_QUERY_PARAMS(String, "deadline", ZH_WORDS_GETTER("inspection-report.deadline"), "2025-05-21", false);
	}
	// 3.2 定义查询接口处理
	ENDPOINT(API_M_GET, "/inspection_report", queryAll, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数为Query领域模型
		API_HANDLER_QUERY_PARAM(query, InspectionReportQuery, queryParams);
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execQueryAll(query));
	}
	

private:
	// 3.3 演示分页查询数据
	InspectionPointStatisticPageJsonVO::Wrapper execQueryAll(const InspectionReportQuery::Wrapper& query);
};

// 0 取消API控制器使用宏
#include OATPP_CODEGEN_END(ApiController) //<- End Codegen
#endif // _INSPECTIONREPORTCONTROLLER_H_