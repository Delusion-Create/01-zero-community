#include "stdafx.h"
#include "CarPaymentController.h"
#include "../../service/CarPaymentService.h"
#include "../ApiDeclarativeServicesHelper.h"
#include "ExcelComponent.h"
#include "SimpleDateTimeFormat.h"

GetFeeModificationRecordsPageJsonVO::Wrapper CarPaymentController::execQueryGetFeeModificationRecords(const GetFeeModificationRecordsQuery::Wrapper& query)
{
	// 定义一个Service
	GetFeeModificationRecordsService service;
	// 查询数据
	auto result = service.listAll(query);
	// 响应结果
	auto jvo = GetFeeModificationRecordsPageJsonVO::createShared();
	jvo->success(result);
	return jvo;
}


GetPaymentDetailedRecordJsonVO::Wrapper CarPaymentController::execQueryGetPaymentDetailedRecordById(const String& id)
{ 
	// 定义返回数据对象
	auto jvo = GetPaymentDetailedRecordJsonVO::createShared();

	// 参数校验
	// 非空校验
	if (!id)
	{
		jvo->init(nullptr, RS_PARAMS_INVALID);
		return jvo;
	}

	// 定义一个Service
	GetPaymentDetailedRecordService service;
	// 执行数据新增
	auto res = service.getById(id.getValue({}));
	jvo->success(res);

	//响应结果
	return jvo;
}

GetPaymentRecordsPageJsonVO::Wrapper CarPaymentController::execQueryGetPaymentRecords(const GetPaymentRecordsQuery::Wrapper& query)
{
	// 定义一个Service
	GetPaymentRecordsService service;
	// 查询数据
	auto result = service.listAll(query);
	// 响应结果
	auto jvo = GetPaymentRecordsPageJsonVO::createShared();
	jvo->success(result);
	return jvo;
}


//获取车辆费用详情
GetVehicleFeeJsonVO::Wrapper CarPaymentController::execQueryGetVehicleFeeById(const String& id)
{
	// 定义返回数据对象
	auto jvo = GetVehicleFeeJsonVO::createShared();

	// 参数校验
	// 非空校验
	if (!id)
	{
		jvo->init(nullptr, RS_PARAMS_INVALID);
		return jvo;
	}

	// 定义一个Service
	GetVehicleFeeService service;
	// 执行数据新增
	auto res = service.getById(id.getValue({}));
	jvo->success(res);

	//响应结果
	return jvo;
}
