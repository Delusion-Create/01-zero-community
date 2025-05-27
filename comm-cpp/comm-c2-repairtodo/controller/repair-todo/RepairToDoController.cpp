#include "stdafx.h"
#include "RepairToDoController.h"
#include "../../service/repair-todo/RepairToDoService.h"
#include "../ApiDeclarativeServicesHelper.h"
#include "ExcelComponent.h"
#include "SimpleDateTimeFormat.h"

// 修改报修状态——》办结
RepairToDoJsonVO::Wrapper RepairToDoController::executeModifyStateToFinish(const String& repair_id, const RepairToDoDTO::Wrapper& dto)
{
	return {};

}
// 修改报修状态——》暂停
RepairToDoJsonVO::Wrapper RepairToDoController::executeModifyStateToSuspend(const String& repair_id, const RepairToDoDTO::Wrapper& dto)
{
	return {};

}

RepairToDoPageJsonVO::Wrapper RepairToDoController::execQueryAll(const RepairToDoQuery::Wrapper & query)
{
	auto jvo = RepairToDoPageJsonVO::createShared();
	// 参数校验
	// 非空校验
	if (!query->community_id && !query->staff_id)
	{
		jvo->init(nullptr, RS_PARAMS_INVALID);
		return jvo;
	}

	// 定义一个Service
	RepairToDoService service;
	// 查询数据
	auto result = service.listAll(query);
	// 响应结果
	jvo->success(result);
	return jvo;
}

RepairToDoPageJsonVO::Wrapper RepairToDoController::execModify(const RepairToDoUpdateDTO::Wrapper& dto, const PayloadDTO& payload)
{
	// 定义返回数据对象
	//auto jvo = StringJsonVO::createShared();
	//// 参数校验
	//if (!dto->staff_name && !dto->context)
	//{
	//	jvo->init(nullptr, RS_PARAMS_INVALID);
	//	return jvo;
	//}
	//// 定义一个Service
	//RepairToDoService service;
	//// 执行数据修改
	//dto->setPayload(&payload);
	//if (service.ModifyDataToTransferBill(dto)) {
	//	jvo->success(dto->id);
	//}
	//else
	//{
	//	jvo->fail(dto->id);
	//}
	//// 响应结果
	return {};
}



RepairToDoPageJsonVO::Wrapper RepairToDoController::execRemove(const List<String>& ids)
{

	return {};
}
