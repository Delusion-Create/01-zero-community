#pragma once
#ifndef _TASKDETAILDTO_H_
#define _TASKDETAILDTO_H_
#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
* 工单详情打印数据传输模型
*/
class TaskDetailPrintDTO : public oatpp::DTO {
    DTO_INIT(TaskDetailPrintDTO, DTO);
    // 工单编号
    API_DTO_FIELD_DEFAULT(String, repairId, ZH_WORDS_GETTER("task-detail.field.repair-id"));
    // 报修人
    API_DTO_FIELD_DEFAULT(String, repairName, ZH_WORDS_GETTER("task-detail.field.repair-name"));
    // 联系方式
    API_DTO_FIELD_DEFAULT(String, tel, ZH_WORDS_GETTER("task-detail.field.tel"));
    // 报修位置
    API_DTO_FIELD_DEFAULT(String, repairObjType, ZH_WORDS_GETTER("task-detail.field.repair-obj-type"));
    // 保修内容
    API_DTO_FIELD_DEFAULT(String, context, ZH_WORDS_GETTER("task-detail.field.context"));
    // 处理人
    API_DTO_FIELD_DEFAULT(String, staffName, ZH_WORDS_GETTER("task-detail.field.staff-name"));
    // 状态
    API_DTO_FIELD_DEFAULT(String, state, ZH_WORDS_GETTER("task-detail.field.state"));
    // 意见
    API_DTO_FIELD_DEFAULT(String, remark, ZH_WORDS_GETTER("task-detail.field.remark"));
    // 处理时间
    API_DTO_FIELD_DEFAULT(String, startTime, ZH_WORDS_GETTER("task-detail.field.start-time"));
    // 耗时
    API_DTO_FIELD_DEFAULT(String, duration, ZH_WORDS_GETTER("task-detail.field.duration"));
};

/**
*	工单详情中的工单编号传输对象
*/
class TaskDetailQueryDTO : public oatpp::DTO
{
	DTO_INIT(TaskDetailQueryDTO, DTO);
	// 工单编号
	DTO_FIELD(String, repair_id);
	DTO_FIELD_INFO(repair_id) {
		info->description = ZH_WORDS_GETTER("taskpool.task-list.repair-id");
	}
};

/**
*	工单详情中的工单流转数据传输模型
*/
class TaskDetailCirculateDTO : public TaskDetailQueryDTO
{
	DTO_INIT(TaskDetailCirculateDTO, TaskDetailQueryDTO);
	// 处理人
	DTO_FIELD(String, staff_name);
	DTO_FIELD_INFO(staff_name) {
		info->description = ZH_WORDS_GETTER("taskpool.task-detail.staff-name");
	}
	// 工单流转状态
	DTO_FIELD(String, circulation_state);
	DTO_FIELD_INFO(circulation_state) {
		info->description = ZH_WORDS_GETTER("taskpool.task-detail.circulation-state");
	}
	// 处理开始时间
	DTO_FIELD(String, start_time);
	DTO_FIELD_INFO(start_time) {
		info->description = ZH_WORDS_GETTER("taskpool.task-detail.start-time");
	}
	// 处理结束时间
	DTO_FIELD(String, end_time);
	DTO_FIELD_INFO(end_time) {
		info->description = ZH_WORDS_GETTER("taskpool.task-detail.end-time");
	}
	// 耗时
	DTO_FIELD(String, cost);
	DTO_FIELD_INFO(cost) {
		info->description = ZH_WORDS_GETTER("taskpool.task-detail.cost");
	}
	// 工单流转意见
	DTO_FIELD(String, user_context);
	DTO_FIELD_INFO(user_context) {
		info->description = ZH_WORDS_GETTER("taskpool.task-detail.user-context");
	}
};
/**
*	工单池工单详情信息数据传输模型
*/
class TaskDetailGetDTO : public TaskDetailCirculateDTO
{
	DTO_INIT(TaskDetailGetDTO, TaskDetailCirculateDTO);
	// 报修类型
	DTO_FIELD(String, repair_type);
	DTO_FIELD_INFO(repair_type) {
		info->description = ZH_WORDS_GETTER("taskpool.task-list.repair-type");
	}
	// 报修人
	DTO_FIELD(String, repair_name);
	DTO_FIELD_INFO(repair_name) {
		info->description = ZH_WORDS_GETTER("taskpool.task-list.repair-name");
	}
	// 联系方式
	DTO_FIELD(String, tel);
	DTO_FIELD_INFO(tel) {
		info->description = ZH_WORDS_GETTER("taskpool.task-list.tel");
	}
	// 位置
	DTO_FIELD(String, repair_obj_name);
	DTO_FIELD_INFO(repair_obj_name) {
		info->description = ZH_WORDS_GETTER("taskpool.task-list.repair-obj-name");
	}
	// 预约时间
	DTO_FIELD(String, appointment_time);
	DTO_FIELD_INFO(appointment_time) {
		info->description = ZH_WORDS_GETTER("taskpool.task-list.appointment-time");
	}
	// 工单详情状态
	DTO_FIELD(String, task_state);
	DTO_FIELD_INFO(task_state) {
		info->description = ZH_WORDS_GETTER("taskpool.task-list.task-state");
	}
	// 报修内容
	DTO_FIELD(String, task_context);
	DTO_FIELD_INFO(task_context) {
		info->description = ZH_WORDS_GETTER("taskpool.task-list.task-context");
	}
	// 维修类型
	DTO_FIELD(String, maintenance_type);
	DTO_FIELD_INFO(maintenance_type) {
		info->description = ZH_WORDS_GETTER("taskpool.task-list.maintenance-type");
	}
};
/**
 * 派单数据传输模型
 */
class TaskDetaiAddDTO : public oatpp::DTO
{
	DTO_INIT(TaskDetaiAddDTO, DTO);
	// 报修师傅
	API_DTO_FIELD_DEFAULT(String, staff_name, ZH_WORDS_GETTER("taskpool.task-detail.staff-name"));
	// 处理意见
	API_DTO_FIELD_DEFAULT(String, user_context, ZH_WORDS_GETTER("taskpool.task-detail.user-context"));

};

#include OATPP_CODEGEN_END(DTO)
#endif // !_TASKDETAILDTO_H_