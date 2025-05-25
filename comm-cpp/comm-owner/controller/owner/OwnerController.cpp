#include "stdafx.h"
#include "OwnerController.h"


// 实现选择业主列表接口
StringJsonVO::Wrapper OwnerController::execSelectOwnerList(const PageQuery::Wrapper& query)
{
	// 这里调用服务层的查询方法
	// auto result = OwnerService::getInstance()->selectOwnerList(query);
	// 返回查询结果
	//auto vo = OwnerQueryJsonVO::createShared();
	// 假设这里设置一些示例数据
	//vo->success(String("test selectownerlist"));
	// 假设从服务层获取到的数据
	// vo->data = result.data;
	// vo->total = result.total;
	//return vo;
	auto vo = StringJsonVO::createShared();
	vo->success(String("test query"));
	return vo;
}

StringJsonVO::Wrapper OwnerController::execAddOwner(const OwnerAddDTO::Wrapper& dto, const PayloadDTO& payload)
{
	// 调用服务层添加业主
	//auto result = OwnerService::getInstance()->addOwner(dto, payload);
	auto vo = StringJsonVO::createShared();
	vo->success(String("test addowner"));
	return vo;
}

StringJsonVO::Wrapper OwnerController::execModifyOwner(const OwnerUpdateDTO::Wrapper& dto, const PayloadDTO& payload)
{
	// 调用服务层修改业主
	// auto result = OwnerService::getInstance()->modifyOwner(dto, payload);
	auto vo = StringJsonVO::createShared();
	vo->success(String("test modifyowner"));
	return vo;
}

ListJsonVO<String>::Wrapper OwnerController::execRemoveOwner(const List<String>& ids)
{
	// 调用服务层删除业主
	// auto result = OwnerService::getInstance()->removeOwner(ids);
	auto vo = ListJsonVO<String>::createShared();
	vo->success(ids);
	return vo;
}