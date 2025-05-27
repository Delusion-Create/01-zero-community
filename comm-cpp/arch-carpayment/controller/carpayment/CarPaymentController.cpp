#include "stdafx.h"
#include "CarPaymentController.h"
#include "../ApiDeclarativeServicesHelper.h"
#include "../../service/CarPaymentService.h"



CarPaymentPageJsonVO::Wrapper CarPaymentController::execQueryCarPayment(const CarPaymentQuery::Wrapper& query)
{
	return {};
	/*/ 定义一个Service
	CarPaymentService service;
	// 查询数据
	auto result = service.listAll(query);
	// 响应结果
	auto jvo = CarPaymentPageJsonVO::createShared();
	jvo->success(result);
	return jvo;
	*/
}

StringJsonVO::Wrapper CarPaymentController::execAddCarPayment(const CarPaymentAddDTO::Wrapper& dto, const PayloadDTO& payload)
{
	return {};
	/*/ 定义返回数据对象
	auto jvo = StringJsonVO::createShared();
	// 参数校验
	// 非空校验
	if (!dto->fee_type || !dto->fee_name || !dto->start_time||!dto->end_time|| dto->end_time <= dto->start_time)
	{
		jvo->init(nullptr, RS_PARAMS_INVALID);
		return jvo;
	}
	// 有效值校验
	if ( dto->fee_type->empty() || dto->fee_name->empty() || dto->start_time->empty() || dto->end_time->empty())
	{
		jvo->init(nullptr, RS_PARAMS_INVALID);
		return jvo;
	}

	// 定义一个Service
	CarPaymentService service;
	// 执行数据新增
	dto->setPayload(&payload);
	std::string id = service.saveData(dto);
	if (id != "") {
		jvo->success(id);
	}
	else
	{
		jvo->fail("");
	}
	//响应结果
	return jvo;*/
}

StringJsonVO::Wrapper CarPaymentController::execModifyCarPayment(const CarPaymentDTO::Wrapper& dto, const PayloadDTO& payload)
{
	return {};
	/*/ 定义返回数据对象
	auto jvo = StringJsonVO::createShared();
	// 参数校验
	if (!dto->create_time||!dto->start_time||!dto->end_time|| dto->end_time <= dto->start_time)
	{
		jvo->init(nullptr, RS_PARAMS_INVALID);
		return jvo;
	}
	// 定义一个Service
	CarPaymentService service;
	// 执行数据修改
	dto->setPayload(&payload);
	if (service.updateData(dto)) {
		jvo->success(dto->id);
	}
	else
	{
		jvo->fail(dto->id);
	}
	// 响应结果
	return jvo;*/
}

ListJsonVO<String>::Wrapper CarPaymentController::execRemoveCarPayment(const List<String>& ids)
{
	return {};
	/*/ 定义返回数据对象
	auto jvo = ListJsonVO<String>::createShared();
	// 参数校验
	if (ids->empty())
	{
		jvo->init(nullptr, RS_PARAMS_INVALID);
		return jvo;
	}
	// 定义一个Service
	CarPaymentService service;
	// 执行数据删除
	if (service.removeData(ids)) {
		jvo->success(ids);
	}
	else
	{
		jvo->fail(nullptr);
	}
	// 响应结果
	return jvo;*/
}

StringJsonVO::Wrapper CarPaymentController::execPayment(const CarPaymentDTO::Wrapper& dto, const PayloadDTO& payload)
{
	return {};
	/*/ 定义返回数据对象
	auto jvo = StringJsonVO::createShared();
	// 参数校验
	if (!dto->create_time || !dto->start_time || !dto->end_time || dto->end_time <= dto->start_time)
	{
		jvo->init(nullptr, RS_PARAMS_INVALID);
		return jvo;
	}
	// 定义一个Service
	CarPaymentService service;
	// 执行数据修改
	dto->setPayload(&payload);
	if (service.updateData(dto)) {
		jvo->success(dto->id);
	}
	else
	{
		jvo->fail(dto->id);
	}
	// 响应结果
	return jvo;*/
}
