#include "stdafx.h"
#include "RepairStatisticsController.h"
#include "../../../service/report_management/repair_report/RepairStatisticsService.h"
#include "../../../domain/vo/repair_report/RepairStatisticsVO.h"
#include "../../../domain/dto/repair_report/RepairStatisticsDTO.h"

QueryRepairStatisticsJsonVO::Wrapper RepairStatisticsController::execQueryRepairStatistics(const QueryRepairStatisticsQuery::Wrapper& query) {
	RepairStatisticsService service;
	auto result = service.countRepairStatistics(query);
	// 创建响应对象
	auto responseVO = QueryRepairStatisticsJsonVO::createShared();
	responseVO->success(result);
	return responseVO;
}

std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse> RepairStatisticsController::execExportRepairStatistic(const QueryRepairStatisticsQuery::Wrapper& query)
{
	return {};
}