
#include "stdafx.h"
#include "InspectionPointStatisticController.h"

InspectionPointStatisticPageJsonVO::Wrapper InspectionReporStatisticsController::execQueryAll(const InspectionPointStatisticQuery::Wrapper& query)
{

	return InspectionPointStatisticPageJsonVO::Wrapper();
}
std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse>InspectionReporStatisticsController::execExportInspectionStatisticsTable(const InspectionPointStatisticQuery::Wrapper& query)
{
	return nullptr;
}
//InspectionPointStatisticPageJsonVO::Wrapper TodayInspectionTableController::execQueryAll(const TodayInspectionTableQuery::Wrapper& query)
//{
//
//	return InspectionPointStatisticPageJsonVO::Wrapper();
//}
//std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse>TodayInspectionTableController::execExportTodayInspectionTable(const TodayInspectionTableQuery::Wrapper& query)
//{
//	return nullptr;
//}