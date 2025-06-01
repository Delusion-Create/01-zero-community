#pragma once
#ifndef _TASKDETAILDAO_
#define _TASKDETAILDAO_
#include "BaseDAO.h"
#include "../../domain/do/task-detail/TaskDetailDO.h"
#include "../../domain/query/task-detail/TaskDetailQuery.h"

/**
 * 工单详情数据库操作实现
 */
class TaskDetailDAO : public BaseDAO
{
public:
	// 插入数据
	int insert_r_repair_user(const TaskDetailDO& iObj);
	// 打印工单 工单详情查询
	PtrTaskDetailDO selectExportTaskDetail_r_repair_pool(const TaskDetailQuery::Wrapper& query);
	// 打印工单 工单流转查询
	std::list<TaskDetailDO> selectExportCirculate_r_repair_user(const TaskDetailQuery::Wrapper& query);
	// 统计工单流转数据条数
	uint64_t count_r_repair_user(const TaskDetailQuery::Wrapper& query);

};
#endif // !_TASKDETAILDAO_
