#include "stdafx.h"
#include "TaskListController.h"

// 工单池->工单列表分页查询执行方法实现
TaskListPageJsonVO::Wrapper TaskListController::execQueryAll(const TaskListQuery::Wrapper &query)
{
    return {};
}

// 工单池->工单列表修改工单执行方法实现
TaskListModifyJsonVO::Wrapper TaskListController::execModify(const TaskListModifyDTO::Wrapper &dto)
{
    return {};
}
// 定义删除工单数据函数
ListJsonVO<String>::Wrapper TaskListController::execDeleteTask(const List<String> &repair_id)
{
    return {};
}
