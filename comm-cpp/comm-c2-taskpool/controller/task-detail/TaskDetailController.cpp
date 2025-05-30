#include "stdafx.h"
#include "TaskDetailController.h"
#include "../../service/task-detail/TaskDetailService.h"

TaskDetailPrintJsonVO::Wrapper TaskDetailController::execPrintTaskDetail(const TaskDetailQuery::Wrapper& query)
{
    return {};
}

// 定义派单数据函数
TaskDetailAddJsonVO::Wrapper TaskDetailController::execAddTaskDetail(const TaskDetailAddDTO::Wrapper& dto)
{
	// 定义返回数据对象
	auto jvo = TaskDetailAddJsonVO::createShared();
	// 参数校验
	// 非空校验
	if (dto->repair_id->empty() || dto->staff_name->empty() || dto->context->empty())
	{
		jvo->init(nullptr, RS_PARAMS_INVALID);
		return jvo;
	}

	// 定义一个Service
	TaskDetailService service;
	// 执行数据新增
	std::string id = service.saveData(dto);
	if (id != "") {
		auto resultDto = TaskDetailGetIdDTO::createShared();
		resultDto->repair_id = id;
		jvo->success(resultDto);
	}
	else
	{
		jvo->fail(nullptr);
	}
	//响应结果
	return jvo;
}
