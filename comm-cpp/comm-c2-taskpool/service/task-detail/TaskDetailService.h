#pragma once
#ifndef _TASKDETAILSERVICE_
#define _TASKDETAILSERVICE_
#include "domain/dto/task-detail/TaskDetailDTO.h"

/**
 * 工单详情服务实现
 */
class TaskDetailService
{
public:
	// 派单
	std::string saveData(const TaskDetailAddDTO::Wrapper& dto);
};

#endif // !_TASKDETAILSERVICE_



