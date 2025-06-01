#include "stdafx.h"
#include "TaskListService.h"
#include "../../dao/task-list/TaskListDAO.h"
#include "id/UuidFacade.h"
#include "SimpleDateTimeFormat.h"

TaskListPageDTO::Wrapper TaskListService::listAll(const TaskListQuery::Wrapper& query)
{
	// 构建返回对象
	auto pages = TaskListPageDTO::createShared();
	pages->pageIndex = query->pageIndex;
	pages->pageSize = query->pageSize;

	// 查询数据总条数
	TaskListDAO dao;
	uint64_t count = dao.count_r_repair_pool(query);

	if (count <= 0)
	{
		return pages;
	}

	// 分页查询数据
	pages->total = count;
	pages->calcPages();

	list<TaskListDO> result = dao.selectWithPage_r_repair_pool(query);

	// 将DO转换成DTO
	for (TaskListDO sub : result)
	{
		auto dto = TaskListDTO::createShared();
		ZO_STAR_DOMAIN_DO_TO_DTO(dto, sub, repair_id, RepairId, repair_obj_name, RepairObjName, repair_type, RepairTypeName,
			maintenance_type, MaintenanceTypeName, repair_name, RepairName, tel, Tel, appointment_time, AppointmentTime,
			create_time, CreateTime, state, StateName);

		//字符映射
		if (sub.getMaintenanceTypeName() == "1001") dto->maintenance_type_txt = ZH_WORDS_GETTER("taskpool.task-list.maintenance-type-1001");
		else if (sub.getMaintenanceTypeName() == "1002") dto->maintenance_type_txt = ZH_WORDS_GETTER("taskpool.task-list.maintenance-type-1002");
		else if (sub.getMaintenanceTypeName() == "1003") dto->maintenance_type_txt = ZH_WORDS_GETTER("taskpool.task-list.maintenance-type-1003");
		else if (sub.getMaintenanceTypeName() == "1004") dto->maintenance_type_txt = ZH_WORDS_GETTER("taskpool.task-list.maintenance-type-1004");

		if(sub.getStateName() == "1000") dto->state_txt = ZH_WORDS_GETTER("taskpool.task-list.state-1000");
		else if (sub.getStateName() == "1100") dto->state_txt = ZH_WORDS_GETTER("taskpool.task-list.state-1100");
		else if (sub.getStateName() == "1200") dto->state_txt = ZH_WORDS_GETTER("taskpool.task-list.state-1200");
		else if (sub.getStateName() == "1300") dto->state_txt = ZH_WORDS_GETTER("taskpool.task-list.state-1300");
		else if (sub.getStateName() == "1400") dto->state_txt = ZH_WORDS_GETTER("taskpool.task-list.state-1400");
		else if (sub.getStateName() == "1500") dto->state_txt = ZH_WORDS_GETTER("taskpool.task-list.state-1500");
		else if (sub.getStateName() == "1700") dto->state_txt = ZH_WORDS_GETTER("taskpool.task-list.state-1700");
		else if (sub.getStateName() == "1800") dto->state_txt = ZH_WORDS_GETTER("taskpool.task-list.state-1800");
		else if (sub.getStateName() == "1900") dto->state_txt = ZH_WORDS_GETTER("taskpool.task-list.state-1900");
		else if (sub.getStateName() == "2000") dto->state_txt = ZH_WORDS_GETTER("taskpool.task-list.state-2000");

		pages->addData(dto);
	}
	return pages;
}

std::string TaskListService::removeData(const TaskListGetIdDTO::Wrapper& dto)
{
	// 组装DO数据
	TaskListDO data;
	ZO_STAR_DOMAIN_DTO_TO_DO(data, dto, RepairId, repair_id);
	// 执行数据删除
	TaskListDAO dao;
	return dao.deleteById_r_repair_pool(data) == 1 ? data.getRepairId() : "";
}

std::string TaskListService::updateData(const TaskListUpdateDTO::Wrapper& dto)
{
	// 组装DO数据
	TaskListDO data;
	ZO_STAR_DOMAIN_DTO_TO_DO(data, dto, RepairTypeName, repair_type, CommunityId, community_id,RepairName, repair_name,
		Tel, tel, AppointmentTime, appointment_time, Context,context, RepairId, repair_id);
	// 执行数据修改
	TaskListDAO dao;
	return dao.update_r_repair_pool(data) == 1 ? data.getRepairId() : "";
}




