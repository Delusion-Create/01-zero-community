#include "stdafx.h"
#include "RepairStatisticsController.h"
#include "../../../service/report_management/repair_report/RepairStatisticsService.h"
#include "../../../domain/vo/repair_report/RepairStatisticsVO.h"
#include "../../../domain/dto/repair_report/RepairStatisticsDTO.h"

/**
	查询报修统计报表
*/
QueryRepairStatisticsJsonVO::Wrapper RepairStatisticsController::execQueryRepairStatistics(const QueryRepairStatisticsQuery::Wrapper& query) {
	// 创建服务层对象
	RepairStatisticsService service;
	// 从前端查询参数中获取community_id
	std::string communityId = query->community_id;
	// 调用服务层方法获取报修统计数据
	auto result = service.countRepairStatistics(communityId);
	// 创建响应对象
	auto response = QueryRepairStatisticsJsonVO::createShared();
	// 将DO列表直接赋值给VO对象的data字段
	response->data = result;
	response->success(result.size() > 0);
	return response;
}

/**
	导出报修统计报表
*/
std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse> RepairStatisticsController::execExportRepairStatistic(const QueryRepairStatisticsQuery::Wrapper& query)
{
	return {};
}