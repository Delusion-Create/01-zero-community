#pragma once
#ifndef _TaskListDTO_H_
#define _TaskListDTO_H_
#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
* 工单池->工单列表修改信息的数据传输模型
*/
class TaskListModifyDTO : public oatpp::DTO {
    DTO_INIT(TaskListModifyDTO, DTO);
    // 工单编码（唯一标识）
    API_DTO_FIELD_DEFAULT(String, repairId, ZH_WORDS_GETTER("task-list.field.repair-id"));
    // 报修类型
    API_DTO_FIELD_DEFAULT(String, repairType, ZH_WORDS_GETTER("task-list.field.repair-type"));
    // 报修人
    API_DTO_FIELD_DEFAULT(String, repairName, ZH_WORDS_GETTER("task-list.field.repair-name"));
    // 联系方式
    API_DTO_FIELD_DEFAULT(String, tel, ZH_WORDS_GETTER("task-list.field.tel"));
    // 预约时间
    API_DTO_FIELD_DEFAULT(String, appointmentTime, ZH_WORDS_GETTER("task-list.field.appointment-time"));
    // 保修内容
    API_DTO_FIELD_DEFAULT(String, context, ZH_WORDS_GETTER("task-list.field.context"));
};

/**
 * 工单池->工单列表详细数据模型
 */
class TaskListDTO : public oatpp::DTO {
    DTO_INIT(TaskListDTO, DTO);
    // 工单编码（唯一标识）
    API_DTO_FIELD_DEFAULT(String, repairId, ZH_WORDS_GETTER("task-list.field.repair-id"));
    // 位置信息
    API_DTO_FIELD_DEFAULT(String, repairObjType, ZH_WORDS_GETTER("task-list.field.repair-obj-type"));
    // 报修类型
    API_DTO_FIELD_DEFAULT(String, repairType, ZH_WORDS_GETTER("task-list.field.repair-type"));
    // 维修类型
    API_DTO_FIELD_DEFAULT(String, maintenanceType, ZH_WORDS_GETTER("task-list.field.maintenance-type"));
    // 报修人
    API_DTO_FIELD_DEFAULT(String, repairName, ZH_WORDS_GETTER("task-list.field.repair-name"));
    // 联系方式
    API_DTO_FIELD_DEFAULT(String, tel, ZH_WORDS_GETTER("task-list.field.tel"));
    // 预约时间
    API_DTO_FIELD_DEFAULT(String, appointmentTime, ZH_WORDS_GETTER("task-list.field.appointment-time"));
    // 提交时间
    API_DTO_FIELD_DEFAULT(String, createTime, ZH_WORDS_GETTER("task-list.field.create-time"));
    // 提单时长
    API_DTO_FIELD_DEFAULT(String, durationTime, ZH_WORDS_GETTER("task-list.field.duration-time"));
    // 完成时间
    API_DTO_FIELD_DEFAULT(String, endTime, ZH_WORDS_GETTER("task-list.field.end-time"));
    // 状态
    API_DTO_FIELD_DEFAULT(String, state, ZH_WORDS_GETTER("task-list.field.state"));
};

/**
 * 工单池->工单列表分页传输对象
 */
class TaskListPageDTO : public PageDTO<TaskListDTO::Wrapper> {
    DTO_INIT(TaskListPageDTO, PageDTO<TaskListDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)
#endif // !_TaskListDTO_H_