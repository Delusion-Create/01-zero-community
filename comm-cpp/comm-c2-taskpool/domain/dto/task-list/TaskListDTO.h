#pragma once
#ifndef _TASKLISTDTO_H_
#define _TASKLISTDTO_H_
#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
* 修改工单池列表信息的数据传输模型
*/
class TaskListUpdateDTO : public oatpp::DTO
{
	DTO_INIT(TaskListUpdateDTO, DTO);
	// 报修类型
	API_DTO_FIELD_DEFAULT(String, repairType, ZH_WORDS_GETTER("task-list.field.repair_type"));
	// 报修人
	API_DTO_FIELD_DEFAULT(String, repairName, ZH_WORDS_GETTER("task-list.field.repair_name"));
	// 联系方式
	API_DTO_FIELD_DEFAULT(String, tel, ZH_WORDS_GETTER("task-list.field.tel"));
	// 预约时间
	API_DTO_FIELD_DEFAULT(String, appointmenTime, ZH_WORDS_GETTER("task-list.field.appointment_time"));
	// 保修内容
	API_DTO_FIELD_DEFAULT(String, context, ZH_WORDS_GETTER("task-list.field.context"));
};

/**
 * 工单池列表单条记录的数据模型
 */
class TaskListItemDTO : public TaskListUpdateDTO {
	DTO_INIT(TaskListItemDTO, DTO);

	// 工单编码（唯一标识）
	API_DTO_FIELD_DEFAULT(String, repairId, ZH_WORDS_GETTER("task-list.field.repair_id"));

	// 位置信息
	API_DTO_FIELD_DEFAULT(String, repairObjType, ZH_WORDS_GETTER("task-list.field.repair_obj_type"));

	// 维修类型
	API_DTO_FIELD_DEFAULT(String, maintenanceType, ZH_WORDS_GETTER("task-list.field.maintenance_type"));

	// 提交时间
	API_DTO_FIELD_DEFAULT(String, createTime, ZH_WORDS_GETTER("task-list.field.create_time"));

	// 完成时间
	API_DTO_FIELD_DEFAULT(String, endTime, ZH_WORDS_GETTER("task-list.field.end_time"));

	// 状态
	API_DTO_FIELD_DEFAULT(String, state, ZH_WORDS_GETTER("task-list.field.status"));
};

/**
 * 工单池列表分页传输对象
 */
class TaskListPageDTO : public PageDTO<TaskListItemDTO::Wrapper> {
	DTO_INIT(TaskListPageDTO, PageDTO<TaskListItemDTO::Wrapper>);
};

/**
*	工单池工单列表编号传输对象
*/
class TaskListDTO : public oatpp::DTO
{
	DTO_INIT(TaskListDTO, DTO);
	// 工单编号
	DTO_FIELD(String, repair_id);
	DTO_FIELD_INFO(repair_id) {
		info->description = ZH_WORDS_GETTER("task-list.field.repair_id");
	}
};

#include OATPP_CODEGEN_END(DTO)

#endif // !_TASKLISTDTO_H_