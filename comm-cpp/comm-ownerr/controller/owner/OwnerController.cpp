#include "OwnerController.h"
#include "domain/dto/owner/OwnerDTO.h"
#include "service/owner/OwnerService.h"

using namespace dto;

OwnerJsonVO::Wrapper OwnerController::execQueryById(const String& id)
{
	// 定义返回数据对象
	auto jvo = OwnerJsonVO::createShared();

	// 参数校验
	// 非空校验
	if (!id)
	{
		jvo->init(nullptr, RS_PARAMS_INVALID);
		return jvo;
	}

	// 定义一个Service
	OwnerService service;
	// 执行数据新增
	auto res = service.getById(id.getValue({}));
	jvo->success(res);

	//响应结果
	return jvo;
}