#include "stdafx.h"
#include "TaskDetailController.h"

TaskDetailPrintJsonVO::Wrapper TaskDetailController::execPrintTaskDetail(const TaskDetailQuery::Wrapper& query)
{
    return {};
}
// 定义获取工单详情数据函数
TaskDetailGetJsonVO::Wrapper TaskDetailController::execQueryTaskDetailById(const String& repair_id)
{
	return {};
}

// 定义派单数据函数
TaskDetailAddJsonVO::Wrapper TaskDetailController::execAddTaskDetail(const TaskDetaiAddDTO::Wrapper& dto, const PayloadDTO& payload)
{
	return {};
}
