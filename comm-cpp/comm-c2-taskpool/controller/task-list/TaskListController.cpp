#include "stdafx.h"
#include "TaskListController.h"

ListJsonVO<String>::Wrapper  TaskListController::execRemoveTask(const List<String>& repair_id)
{
	return {};
}
TaskPageJsonVO::Wrapper TaskListController::execQueryTaskList(const TaskListQuery::Wrapper& query)
{
    return {};
}

TaskOperateJsonVO::Wrapper TaskListController::execUpdateTask(const TaskListUpdateDTO::Wrapper& dto)
{
    return {};
}