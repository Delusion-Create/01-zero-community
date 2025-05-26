#include "stdafx.h"
#include "OwnerPayController.h"
#include "../../../../../arch-demo/service/sample/SampleService.h"

OwnerPaymentPageJsonVO::Wrapper OwnerPaymentController::execQueryAll(const OwnerPaymentQuery::Wrapper& query)
{
	//// 定义一个Service
	//SampleService service;
	//// 查询数据
	//auto result = service.listOwnerPayment(query);  // listAll
	//// 响应结果
	//auto jvo = OwnerPaymentPageJsonVO::createShared();
	//jvo->success(result);
	//return jvo;
	return OwnerPaymentPageJsonVO::Wrapper();
}
