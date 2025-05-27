#include "OwnerListController.h"
#include "../../service/owner-list/OwnerListService.h"
#pragma once

OwnerListPageJsonVO::Wrapper OwnerListController::execQueryAll(const OwnerListQuery::Wrapper& query)
{
	// 定义一个Service
	OwnerListService service;
	// 查询数据
	auto result = service.listAll(query);
	// 响应结果
	auto jvo = OwnerListPageJsonVO::createShared();
	jvo->success(result);
	return jvo;
}
