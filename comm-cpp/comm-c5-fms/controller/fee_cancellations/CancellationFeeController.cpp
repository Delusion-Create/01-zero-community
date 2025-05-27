#include"stdafx.h"
#include"CancellationFeeController.h"
#include"service/fee_cancellations/CancellationFeeService.h"
#include"service/arrears_information/OweInformationService.h"
#include "../ApiDeclarativeServicesHelper.h"

CancellationFeePageJsonVO::Wrapper CancellationFeeController::execQueryAll(const CancellationFeeQuery::Wrapper& query)
{
	// 定义一个Service
	CancellationFeeService service;
	// 查询数据
	auto result = service.listAll(query);
	// 响应结果
	auto jvo = CancellationFeePageJsonVO::createShared();
	jvo->success(result);
	return jvo;
}

StringJsonVO::Wrapper CancellationFeeController::execAddApplyCancel(const CancellationFeeDTO::Wrapper& dto, const PayloadDTO& payload)
{
	return{};
}

StringJsonVO::Wrapper CancellationFeeController::execAddAuditCancel(const CancellationFeeDTO::Wrapper& dto, const PayloadDTO& payload)
{
	return {};
}
