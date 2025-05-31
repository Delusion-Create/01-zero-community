#include "stdafx.h"
#include "OwnerController.h"
#include "../ApiDeclarativeServicesHelper.h"
#include "ExcelComponent.h"
#include "SimpleDateTimeFormat.h"
#include "../../service/owner/OwnerService.h"

// 实现选择业主列表接口
OwnerPageJsonVO::Wrapper OwnerController::execSelectOwnerList(const OwnerListQuery::Wrapper& query)
{

	// 定义一个Service
	OwnerService service;
	// 查询数据
	auto result = service.listAll(query);
	// 响应结果
	auto jvo = OwnerPageJsonVO::createShared();
	jvo->success(result);
	return jvo;

}

StringJsonVO::Wrapper OwnerController::execAddOwner(const OwnerAddDTO::Wrapper& dto, const PayloadDTO& payload)
{

	// 定义返回数据对象
	auto jvo = StringJsonVO::createShared();
	// 参数校验
	// 非空校验
	if (!dto->age || !dto->name || !dto->sex)
	{
		jvo->init(nullptr, RS_PARAMS_INVALID);
		return jvo;
	}
	// 有效值校验
	if (dto->age->empty() || dto->name->empty() || dto->sex->empty())
	{
		jvo->init(nullptr, RS_PARAMS_INVALID);
		return jvo;
	}

	// 定义一个Service
	OwnerService service;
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
}

StringJsonVO::Wrapper OwnerController::execModifyOwner(const OwnerDTO::Wrapper& dto, const PayloadDTO& payload)
{
	// 定义返回数据对象
	auto jvo = StringJsonVO::createShared();
	// 参数校验
	if (!dto->owner_id)
	{
		jvo->init(nullptr, RS_PARAMS_INVALID);
		return jvo;
	}
	// 定义一个Service
	OwnerService service;
	// 执行数据修改
	dto->setPayload(&payload);
	if (service.updateData(dto)) {
		jvo->success(dto->owner_id);
	}
	else
	{
		jvo->fail(dto->owner_id);
	}
	// 响应结果
	return jvo;
}

ListJsonVO<String>::Wrapper OwnerController::execRemoveOwner(const List<String>& ids)
{

	// 定义返回数据对象
	auto jvo = ListJsonVO<String>::createShared();
	// 参数校验
	if (ids->empty())
	{
		jvo->init(nullptr, RS_PARAMS_INVALID);
		return jvo;
	}
	// 定义一个Service
	OwnerService service;
	// 执行数据删除
	if (service.removeData(ids)) {
		jvo->success(ids);
	}
	else
	{
		jvo->fail(nullptr);
	}
	// 响应结果
	return jvo;
}