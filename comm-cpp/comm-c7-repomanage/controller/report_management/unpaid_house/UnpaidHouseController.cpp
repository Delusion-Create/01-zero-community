#include "stdafx.h"
#include "UnpaidHouseController.h"
#include "service/report_management/unpaid_house/UnpaidHouseService.h"



UnpaidHousePageJsonVO::Wrapper UnpaidHouseController::execQueryUnpaidHouse(const UnpaidHouseQuery::Wrapper& query)
{
	// 定义一个Service
	UnpaidHouseService service;
	// 查询数据
	auto result = service.listAll(query);
	// 响应结果
	auto jvo = UnpaidHousePageJsonVO::createShared();
	jvo->success(result);
	return jvo;
}

std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse> UnpaidHouseController::execExportUnpaidHouse(const UnpaidHouseQuery::Wrapper& query)
{
	return{};
}
