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