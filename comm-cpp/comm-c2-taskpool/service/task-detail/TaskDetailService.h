#pragma once
#ifndef _TASKDETAILSERVICE_
#define _TASKDETAILSERVICE_
#include "domain/dto/task-detail/TaskDetailDTO.h"
#include "domain/query/task-detail/TaskDetailQuery.h"
/**
 * 工单详情服务实现
 */
class TaskDetailService
{
public:
	// 派单
	std::string saveData(const TaskDetailAddDTO::Wrapper& dto);
	//打印工单 工单详情数据查询
	TaskDetailExportDetailDTO::Wrapper getExportTaskDetail(const TaskDetailQuery::Wrapper& query);
	//打印工单 工单流转数据查询
	TaskDetailExportCirculationPageDTO::Wrapper getExportCirculate(const TaskDetailQuery::Wrapper& query);
};

#endif // !_TASKDETAILSERVICE_



