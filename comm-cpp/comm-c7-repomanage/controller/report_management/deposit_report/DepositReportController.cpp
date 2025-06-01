#include "stdafx.h"
#include "DepositReportController.h"

DepositReportPageJsonVO::Wrapper DepositReportController::execQueryDepositReport(const DepositReportQuery::Wrapper& query)
{
	// 定义一个Service
	// 查询数据
	// 响应结果
	auto jvo = DepositReportPageJsonVO::createShared();
	// jvo->success("666");
	return jvo;
}
#include "stdafx.h"
#include "DepositReportController.h"

DepositReportPageJsonVO::Wrapper DepositReportController::execQueryDepositReport(const DepositReportQuery::Wrapper& query)
{
	// 定义一个Service
	// 查询数据
	// 响应结果
	auto jvo = DepositReportPageJsonVO::createShared();
	// jvo->success("666");
	return jvo;
}

std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse> DepositReportController::execExportDepositReport() {
	// 定义一个Service
	// 查询数据
	//auto fstring = String();
	//// 响应结果
	//auto response = createResponse(Status::CODE_200, fstring);
	// 组装response body
	return createResponse(Status::CODE_200, "export deposit report");
}