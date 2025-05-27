#include "stdafx.h"
#include "OwnerDetailController.h"
#include "../../service/owner-detail/OwnerDetailService.h"
#include "../ApiDeclarativeServicesHelper.h"
#include "ExcelComponent.h"
#include "SimpleDateTimeFormat.h"

OwnerDetailPageJsonVO::Wrapper OwnerDetailController::execQueryAll(const OwnerDetailQuery::Wrapper& query)
{
	
	// 定义返回数据对象
	auto jvo = OwnerDetailPageJsonVO::createShared();
	
	// 参数校验
	// 非空校验
	if (!query->acct_id)
	{
		jvo->init(nullptr, RS_PARAMS_INVALID);
		return jvo;
	}
	
	// 定义一个Service
	OwnerDetailService service;
	// 查询数据
	auto result = service.listAll(query);
	// 响应结果
	jvo->success(result);
	
	return jvo;
}

StringJsonVO::Wrapper OwnerDetailController::execAddOwnerDetail(const OwnerDetailAddDTO::Wrapper& dto, const PayloadDTO& payload)
{
/*
测试数据：
{
  "link": "13111011002",
  "owner_name": "孙悟空",
  "receivable_amount": 114514,
  "prime_rate": "1",
  "obj_type": "6006",
  "remark": "yesyesyes",
  "acct_id": "312025051870320017",
  "owner_id": "772024022624100162",
  "community_id": "2024022647620054"
}
*/

	// 定义返回数据对象
	auto jvo = StringJsonVO::createShared();
	// 参数校验
	// 非空校验
	if (!dto->link || !dto->owner_name || !dto->receivable_amount || !dto->prime_rate || !dto->obj_type)
	{
		jvo->init(nullptr, RS_PARAMS_INVALID);
		return jvo;
	}
	// 有效值校验
	if (dto->receivable_amount < 0)
	{
		jvo->init(nullptr, RS_PARAMS_INVALID);
		return jvo;
	}
	
	// 定义一个Service
	OwnerDetailService service;

	dto->setPayload(&payload);
	std::string id = service.add_saveData(dto);
	if (id != "") {
		jvo->success(id);
	}
	else
	{
		jvo->fail("");
	}
	//响应结果
	return jvo;
}

StringJsonVO::Wrapper OwnerDetailController::execUndoOwnerDetail(const OwnerDetailUndoDTO::Wrapper& dto, const PayloadDTO& payload)
{

	// 定义返回数据对象
	auto jvo = StringJsonVO::createShared();

	// 定义一个Service
	OwnerDetailService service;

	dto->setPayload(&payload);
	std::string id = service.undo_saveData(dto);
	if (id != "") {
		jvo->success(id);
	}
	else
	{
		jvo->fail("");
	}
	//响应结果
	return jvo;
}