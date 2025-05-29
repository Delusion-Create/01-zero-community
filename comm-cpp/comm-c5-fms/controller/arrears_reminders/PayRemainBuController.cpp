#include "PayRemainBuController.h"
#include "stdafx.h"
#include "../../service/arrears_reminders/PayRemainBuService.h"
CombinePayRemainBuJsonVO::Wrapper PayRemainBuController::execQueryAll(const PayRemainBuQuery::Wrapper& query)
{
	// 定义一个Service
	PayRemainBuService service;
	// 查询数据
	auto result = service.listALL(query);
	// 响应结果
	auto jvo = CombinePayRemainBuJsonVO::createShared();
	jvo->success(result);
	return jvo;
}