#pragma once
#ifndef _TASKDETAILDAO_
#define _TASKDETAILDAO_
#include "BaseDAO.h"
#include "../../domain/do/task-detail/TaskDetailDO.h"

/**
 * 工单详情数据库操作实现
 */
class TaskDetailDAO : public BaseDAO
{
public:
	// 插入数据
	int insert_r_repair_user(const TaskDetailDO& iObj);
};
#endif // !_TASKDETAILDAO_
