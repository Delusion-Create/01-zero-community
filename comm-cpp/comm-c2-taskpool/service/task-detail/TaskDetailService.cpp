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
