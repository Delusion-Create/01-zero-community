#include "stdafx.h"
#include "SpaceMgrController.h"

// 添加场地执行函数
StringJsonVO::Wrapper SpaceMgrController::execAddSpace(const SpaceAddDTO::Wrapper& dto, const PayloadDTO& payload)
{
	return{};
}

// 修改场地执行函数
StringJsonVO::Wrapper SpaceMgrController::execModifySpace(const SpaceDTO::Wrapper& dto, const PayloadDTO& payload)
{
	return{};
}

// 修改场地执行函数
ListJsonVO<String>::Wrapper SpaceMgrController::execRemoveSpace(const List<String>& ids)
{
	return{};
}