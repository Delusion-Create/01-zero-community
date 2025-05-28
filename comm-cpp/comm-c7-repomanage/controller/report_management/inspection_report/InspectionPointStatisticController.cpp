#include "stdafx.h"
#include "InspectionPointStatisticController.h"
#include "service/report_management/inspection_report/InspectionPointStatisticService.h"

InspectionPointStatisticPageJsonVO::Wrapper InspectionReporStatisticsController::execQueryAll(const InspectionPointStatisticQuery::Wrapper& query)
{
	// 定义一个Service
	InspectionPointStatisticService service;
	// 查询数据
	auto result = service.listAll(query);
	// 响应结果
	auto jvo = InspectionPointStatisticJsonVO::createShared();
	jvo->success(result);
	return jvo;
}
std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse>InspectionReporStatisticsController::execExportInspectionStatisticsTable(const InspectionPointStatisticQuery::Wrapper& query)
{
	return nullptr;
}