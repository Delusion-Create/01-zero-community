#pragma once
#ifndef _TASKDETAILDTO_H_
#define _TASKDETAILDTO_H_
#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)
/**
* 工单详情打印数据传输模型
*/
class TaskDetailPrintDTO : public oatpp::DTO
{
    DTO_INIT(TaskDetailPrintDTO, DTO);

    // 报修人
    API_DTO_FIELD_DEFAULT(String, repairName, ZH_WORDS_GETTER("task-detail.field.repair_name"));
    // 联系方式
    API_DTO_FIELD_DEFAULT(String, tel, ZH_WORDS_GETTER("task-detail.field.tel"));
    // 报修位置
    API_DTO_FIELD_DEFAULT(String, repairObjType, ZH_WORDS_GETTER("task-detail.field.repair_obj_type"));
    // 保修内容
    API_DTO_FIELD_DEFAULT(String, context, ZH_WORDS_GETTER("task-detail.field.context"));
    // 处理人
    API_DTO_FIELD_DEFAULT(String, staffName, ZH_WORDS_GETTER("task-detail.field.staff_name"));
    // 状态
    API_DTO_FIELD_DEFAULT(String, state, ZH_WORDS_GETTER("task-detail.field.state"));
    // 意见
    API_DTO_FIELD_DEFAULT(String, remark, ZH_WORDS_GETTER("task-detail.field.remark"));
    // 处理时间
    API_DTO_FIELD_DEFAULT(String, startTime, ZH_WORDS_GETTER("task-detail.field.start_time"));
    // 耗时
    API_DTO_FIELD_DEFAULT(String, duration, ZH_WORDS_GETTER("task-detail.field.duration"));

};

/**
*	工单流转数据传输模型
*/
class TaskCirculateDTO : public oatpp::DTO
{
	DTO_INIT(TaskCirculateDTO, DTO);
	// 工单编号
	DTO_FIELD(String, repair_id);
	DTO_FIELD_INFO(repair_id) {
		info->description = ZH_WORDS_GETTER("task-list.field.repair_id");
	}
	// 处理人
	DTO_FIELD(String, staff_name);
	DTO_FIELD_INFO(staff_name) {
		info->description = ZH_WORDS_GETTER("task-detail.field.staff_name");
	}
	// 工单流转状态
	DTO_FIELD(String, circulation_state);
	DTO_FIELD_INFO(circulation_state) {
		info->description = ZH_WORDS_GETTER("task-detail.field.circulation_state");
	}
	// 处理开始时间
	DTO_FIELD(String, start_time);
	DTO_FIELD_INFO(start_time) {
		info->description = ZH_WORDS_GETTER("task-detail.field.start_time");
	}
	// 处理结束时间
	DTO_FIELD(String, end_time);
	DTO_FIELD_INFO(end_time) {
		info->description = ZH_WORDS_GETTER("task-detail.field.end_time");
	}
	// 耗时
	DTO_FIELD(String, cost);
	DTO_FIELD_INFO(cost) {
		info->description = ZH_WORDS_GETTER("task-detail.field.cost");
	}
	// 工单流转意见
	DTO_FIELD(String, user_context);
	DTO_FIELD_INFO(user_context) {
		info->description = ZH_WORDS_GETTER("task-detail.field.user_context");
	}
};
/**
*	工单池工单详情信息数据传输模型
*/
class TaskDetailDTO : public TaskCirculateDTO
{
	DTO_INIT(TaskDetailDTO, TaskCirculateDTO);
	// 报修类型
	DTO_FIELD(String, repair_type);
	DTO_FIELD_INFO(repair_type) {
		info->description = ZH_WORDS_GETTER("task-list.field.repair_type");
	}
	// 报修人
	DTO_FIELD(String, repair_name);
	DTO_FIELD_INFO(repair_name) {
		info->description = ZH_WORDS_GETTER("task-list.field.repair_name");
	}
	// 联系方式
	DTO_FIELD(String, tel);
	DTO_FIELD_INFO(tel) {
		info->description = ZH_WORDS_GETTER("task-list.field.tel");
	}
	// 位置
	DTO_FIELD(String, repair_obj_name);
	DTO_FIELD_INFO(repair_obj_name) {
		info->description = ZH_WORDS_GETTER("task-list.field.repair_obj_name");
	}
	// 预约时间
	DTO_FIELD(String, appointment_time);
	DTO_FIELD_INFO(appointment_time) {
		info->description = ZH_WORDS_GETTER("task-list.field.appointment_time");
	}
	// 工单详情状态
	DTO_FIELD(String, task_state);
	DTO_FIELD_INFO(task_state) {
		info->description = ZH_WORDS_GETTER("task-list.field.task_state");
	}
	// 报修内容
	DTO_FIELD(String, task_context);
	DTO_FIELD_INFO(task_context) {
		info->description = ZH_WORDS_GETTER("task-list.field.task_context");
	}
	// 维修类型
	DTO_FIELD(String, maintenance_type);
	DTO_FIELD_INFO(maintenance_type) {
		info->description = ZH_WORDS_GETTER("task-list.field.maintenance_type");
	}

};
/**
 * 派单数据传输模型
 */
class TaskDetaiDealDTO : public TaskCirculateDTO
{
	DTO_INIT(TaskDetaiDealDTO, TaskCirculateDTO);
	// 报修师傅
	DTO_FIELD(String, staff_name);
	DTO_FIELD_INFO(staff_name) {
		info->description = ZH_WORDS_GETTER("task-detail.field.staff_name");
	}
	// 处理意见
	DTO_FIELD(String, user_context);
	DTO_FIELD_INFO(user_context) {
		info->description = ZH_WORDS_GETTER("task-detail.field.user_context");
	}

};

#include OATPP_CODEGEN_END(DTO)

#endif // !_TASKDETAILDTO_H_