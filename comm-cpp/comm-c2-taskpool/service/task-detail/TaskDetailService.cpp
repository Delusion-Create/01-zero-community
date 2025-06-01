#include "stdafx.h"
#include "TaskDetailService.h"
#include "../../dao/task-detail/TaskDetailDAO.h"
#include "id/SnowFlake.h"
#include "SimpleDateTimeFormat.h"

std::string TaskDetailService::saveData(const TaskDetailAddDTO::Wrapper& dto)
{
	// 组装DO数据
	TaskDetailDO data;
	ZO_STAR_DOMAIN_DTO_TO_DO(data, dto, RepairId, repair_id, StaffName, staff_name, Context, context);
	// 生成雪花ID
	SnowFlake sf(1,1);
	data.setRuId("83" + std::to_string(sf.nextId()% 10000000000000000));
	data.setBId(std::to_string(sf.nextId()% 1000000000000000000));
	data.setCreateTime(SimpleDateTimeFormat::format());
	// 执行数据添加
	TaskDetailDAO dao;
	return dao.insert_r_repair_user(data) == 1 ? data.getRepairId() : "";
}

TaskDetailExportDetailDTO::Wrapper TaskDetailService::getExportTaskDetail(const TaskDetailQuery::Wrapper& query)
{
	TaskDetailDAO dao;
	// 执行数据查询
	auto data = dao.selectExportTaskDetail_r_repair_pool(query);
	// 没有查询到数据
	if (!data)
	{
		return nullptr;
	}

	// DO数据转为DTO
	auto dto = TaskDetailExportDetailDTO::createShared();
	ZO_STAR_DOMAIN_DO_TO_DTO_1(dto, data, repair_id, RepairId, repair_name, RepairName, tel, Tel,repair_obj_name, RepairObjName,
		task_context, TaskContext, repair_type, RepairTypeName, maintenance_type, MaintenanceTypeName);
	return dto;
}

TaskDetailExportCirculationPageDTO::Wrapper TaskDetailService::getExportCirculate(const TaskDetailQuery::Wrapper& query)
{
	//构建返回对象
	auto result = TaskDetailExportCirculationPageDTO::createShared();

	// 查询数据总条数
	TaskDetailDAO dao;
	uint64_t count = dao.count_r_repair_user(query);
	if (count <= 0)
	{
		return result;
	}
	result->total = count;
	// 执行数据查询
	list<TaskDetailDO> data = dao.selectExportCirculate_r_repair_user(query);
	
	// DO数据转为DTO
	for (TaskDetailDO sub : data)
	{
		auto dto = TaskDetailExportCirculationDTO::createShared();
		ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, staff_name, StaffName, state, State, start_time, StartTime, cost, Cost, user_context, UserContext);
		result->addData(dto);
	}
	return result;
}
