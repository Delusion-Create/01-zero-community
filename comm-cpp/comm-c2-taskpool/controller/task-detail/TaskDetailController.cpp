#include "stdafx.h"
#include "TaskDetailController.h"
#include "../../service/task-detail/TaskDetailService.h"

TaskDetailPrintJsonVO::Wrapper TaskDetailController::execPrintTaskDetail(const TaskDetailQuery::Wrapper &query)
{
	return {};
}
// 定义获取工单详情数据函数
TaskDetailGetJsonVO::Wrapper TaskDetailController::execQueryTaskDetailById(const String& repair_id)
{
    // 定义返回数据对象
    auto jvo = TaskDetailGetJsonVO::createShared();

    // 参数校验
    // 非空校验
    if (!repair_id)
    {
        jvo->init(nullptr, RS_PARAMS_INVALID);
        return jvo;
    }

    // 定义一个Service
    TaskDetailService service;
    // 执行数据查询
    auto res = service.getById(repair_id.getValue({}));
    jvo->success(res);

    // 响应结果
    return jvo;
}


// 定义派单数据函数
TaskDetailAddJsonVO::Wrapper TaskDetailController::execAddTaskDetail(const TaskDetaiAddDTO::Wrapper &dto, const PayloadDTO &payload)
{
	return {};
}
