#include "stdafx.h"
#include "ForceBackController.h"
#include "../../service/force-back/ForceBackService.h"
#include "../ApiDeclarativeServicesHelper.h"
#include "ExcelComponent.h"
#include "SimpleDateTimeFormat.h"
//分页查询强制回单执行函数
ForceBackPageJsonVO::Wrapper ForceBackController::execQueryForceBack(const ForceBackQuery::Wrapper& query)
{
	// 定义一个Service
	ForceBackService service;
	// 查询数据
	auto result = service.listAll(query);
	// 响应结果
	auto jvo = ForceBackPageJsonVO::createShared();
	jvo->success(result);
	return jvo;
}
//添加强制回单结果执行函数
/*
StringJsonVO::Wrapper ForceBackController::execAddForceBackDetail(const ForceBackAddDTO::Wrapper& dto, const PayloadDTO& payload)
{
	// 定义返回数据对象
	auto jvo = StringJsonVO::createShared();
	// 参数校验
	// 非空校验
	if (!dto->create_time || !dto->state )
	{
		jvo->init(nullptr, RS_PARAMS_INVALID);
		return jvo;
	}
	// 有效值校验
	if ( dto->state->empty() ) 
	{
		jvo->init(nullptr, RS_PARAMS_INVALID);
		return jvo;
	}

	// 定义一个Service
	ForceBackService service;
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
	return jvo;
}*/
//修改强制回单状态

StringJsonVO::Wrapper ForceBackController::execModifyForceBack(const ForceBackModifyDTO::Wrapper& dto, const PayloadDTO& payload)
{
	auto jvo = StringJsonVO::createShared();
	// 参数校验
	if (!dto->state)
	{
		jvo->init(nullptr, RS_PARAMS_INVALID);
		return jvo;
	}

	// 定义一个Service
	ForceBackService service;
	// 执行数据修改
	dto->setPayload(&payload);
	if (service.updateData(dto)) {
		jvo->success(dto->state);
	}
	else
	{
		jvo->fail(dto->state);
	}
	// 响应结果
	return jvo;
}