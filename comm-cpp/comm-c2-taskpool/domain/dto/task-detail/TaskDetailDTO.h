#pragma once
#ifndef _TASKDETAILDTO_H_
#define _TASKDETAILDTO_H_
#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 任务详情打印数据传输模型
 */
class TaskDetailPrintDTO : public oatpp::DTO
{
    DTO_INIT(TaskDetailPrintDTO, DTO);
    // 报修单号
    API_DTO_FIELD_DEFAULT(String, repairId, ZH_WORDS_GETTER("task-detail.field.repair-id"));
    // 报修人
    API_DTO_FIELD_DEFAULT(String, repairName, ZH_WORDS_GETTER("task-detail.field.repair-name"));
    // 联系方式
    API_DTO_FIELD_DEFAULT(String, tel, ZH_WORDS_GETTER("task-detail.field.tel"));
    // 报修对象类型
    API_DTO_FIELD_DEFAULT(String, repairObjType, ZH_WORDS_GETTER("task-detail.field.repair-obj-type"));
    // 报修内容
    API_DTO_FIELD_DEFAULT(String, context, ZH_WORDS_GETTER("task-detail.field.context"));
    // 维修人
    API_DTO_FIELD_DEFAULT(String, staffName, ZH_WORDS_GETTER("task-detail.field.staff-name"));
    // 状态
    API_DTO_FIELD_DEFAULT(String, state, ZH_WORDS_GETTER("task-detail.field.state"));
    // 备注
    API_DTO_FIELD_DEFAULT(String, remark, ZH_WORDS_GETTER("task-detail.field.remark"));
    // 开始时间
    API_DTO_FIELD_DEFAULT(String, startTime, ZH_WORDS_GETTER("task-detail.field.start-time"));
    // 时长
    API_DTO_FIELD_DEFAULT(String, duration, ZH_WORDS_GETTER("task-detail.field.duration"));
};

/**
 *	任务详情查询DTO
 */
class TaskDetailQueryDTO : public oatpp::DTO
{
    DTO_INIT(TaskDetailQueryDTO, DTO);
    // 报修单号
    DTO_FIELD(String, repair_id);
    DTO_FIELD_INFO(repair_id)
    {
        info->description = ZH_WORDS_GETTER("taskpool.task-list.repair-id");
    }
};

/**
 *	任务详情流转数据传输模型
 */
class TaskDetailCirculateDTO : public TaskDetailQueryDTO
{
    DTO_INIT(TaskDetailCirculateDTO, TaskDetailQueryDTO);
    // 维修人
    DTO_FIELD(String, staff_name);
    DTO_FIELD_INFO(staff_name)
    {
        info->description = ZH_WORDS_GETTER("taskpool.task-detail.staff-name");
    }
    // 流转状态
    DTO_FIELD(String, circulation_state);
    DTO_FIELD_INFO(circulation_state)
    {
        info->description = ZH_WORDS_GETTER("taskpool.task-detail.circulation-state");
    }
    // 开始时间
    DTO_FIELD(String, start_time);
    DTO_FIELD_INFO(start_time)
    {
        info->description = ZH_WORDS_GETTER("taskpool.task-detail.start-time");
    }
    // 结束时间
    DTO_FIELD(String, end_time);
    DTO_FIELD_INFO(end_time)
    {
        info->description = ZH_WORDS_GETTER("taskpool.task-detail.end-time");
    }
    // 时长
    DTO_FIELD(String, cost);
    DTO_FIELD_INFO(cost)
    {
        info->description = ZH_WORDS_GETTER("taskpool.task-detail.cost");
    }
    // 用户备注
    DTO_FIELD(String, user_context);
    DTO_FIELD_INFO(user_context)
    {
        info->description = ZH_WORDS_GETTER("taskpool.task-detail.user-context");
    }
};

/**
 *	任务详情获取信息数据传输模型
 */
class TaskDetailGetDTO : public oatpp::DTO
{
    DTO_INIT(TaskDetailGetDTO, DTO);
    // 报修单号
    API_DTO_FIELD_DEFAULT(String, repairId, ZH_WORDS_GETTER("task-detail.field2.repair-id"));
    // 报修类型
    API_DTO_FIELD_DEFAULT(String, repairType, ZH_WORDS_GETTER("task-detail.field2.repair-type"));
    // 报修人
    API_DTO_FIELD_DEFAULT(String, repairName, ZH_WORDS_GETTER("task-detail.field2.repair-name"));
    // 联系方式
    API_DTO_FIELD_DEFAULT(String, tel, ZH_WORDS_GETTER("task-detail.field2.tel"));
    // 报修对象名称
    API_DTO_FIELD_DEFAULT(String, repairObjName, ZH_WORDS_GETTER("task-detail.field2.repair-obj-name"));
    // 预约时间
    API_DTO_FIELD_DEFAULT(String, appointmentTime, ZH_WORDS_GETTER("task-detail.field2.appointment-time"));
    // 超时时间（数据库字段）
    API_DTO_FIELD_DEFAULT(String, timeoutTime, ZH_WORDS_GETTER("task-detail.field2.timeout-time"));
    // 提单时长（数据库字段）
    API_DTO_FIELD_DEFAULT(String, time, ZH_WORDS_GETTER("task-detail.field2.time"));
    // 完成时间（默认为空，非数据库字段）
    API_DTO_FIELD_DEFAULT(String, completeTime, ZH_WORDS_GETTER("task-detail.field2.complete-time"));
    // 创建时间
    API_DTO_FIELD_DEFAULT(String, createTime, ZH_WORDS_GETTER("task-detail.field2.create-time"));
    // 状态
    API_DTO_FIELD_DEFAULT(String, state, ZH_WORDS_GETTER("task-detail.field2.state"));
    // 报修内容
    API_DTO_FIELD_DEFAULT(String, context, ZH_WORDS_GETTER("task-detail.field2.context"));
};
/**
 * 新增任务数据传输模型
 */
class TaskDetaiAddDTO : public oatpp::DTO
{
    DTO_INIT(TaskDetaiAddDTO, DTO);
    // 维修人
    API_DTO_FIELD_DEFAULT(String, staff_name, ZH_WORDS_GETTER("taskpool.task-detail.staff-name"));
    // 用户备注
    API_DTO_FIELD_DEFAULT(String, user_context, ZH_WORDS_GETTER("taskpool.task-detail.user-context"));
};

#include OATPP_CODEGEN_END(DTO)
#endif // !_TASKDETAILDTO_H_