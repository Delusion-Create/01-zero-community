#pragma once
#ifndef _TASKDETAILDTO_H_
#define _TASKDETAILDTO_H_
#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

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
    // 报修类型文本
    API_DTO_FIELD_DEFAULT(String, repairTypeTxt, ZH_WORDS_GETTER("task-detail.field2.repair-type-txt"));
    // 报修人
    API_DTO_FIELD_DEFAULT(String, repairName, ZH_WORDS_GETTER("task-detail.field2.repair-name"));
    // 联系方式
    API_DTO_FIELD_DEFAULT(String, tel, ZH_WORDS_GETTER("task-detail.field2.tel"));
    // 报修对象名称
    API_DTO_FIELD_DEFAULT(String, repairObjName, ZH_WORDS_GETTER("task-detail.field2.repair-obj-name"));
    // 预约时间
    API_DTO_FIELD_DEFAULT(String, appointmentTime, ZH_WORDS_GETTER("task-detail.field2.appointment-time"));
    // 超时时间
    API_DTO_FIELD_DEFAULT(String, timeoutTime, ZH_WORDS_GETTER("task-detail.field2.timeout-time"));
    // 提单时长
    API_DTO_FIELD_DEFAULT(String, time, ZH_WORDS_GETTER("task-detail.field2.time"));
    // 完成时间
    API_DTO_FIELD_DEFAULT(String, completeTime, ZH_WORDS_GETTER("task-detail.field2.complete-time"));
    // 创建时间
    API_DTO_FIELD_DEFAULT(String, createTime, ZH_WORDS_GETTER("task-detail.field2.create-time"));
    // 状态
    API_DTO_FIELD_DEFAULT(String, state, ZH_WORDS_GETTER("task-detail.field2.state"));
    // 状态文本
    API_DTO_FIELD_DEFAULT(String, stateTxt, ZH_WORDS_GETTER("task-detail.field2.state-txt"));
    // 报修内容
    API_DTO_FIELD_DEFAULT(String, context, ZH_WORDS_GETTER("task-detail.field2.context"));
};

#include OATPP_CODEGEN_END(DTO)
#endif // !_TASKDETAILDTO_H_