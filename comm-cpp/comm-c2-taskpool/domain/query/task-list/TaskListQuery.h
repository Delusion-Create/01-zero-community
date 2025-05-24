#pragma once
#ifndef _TASKLIST_QUERY_H_
#define _TASKLIST_QUERY_H_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 工单池->工单列表分页查询对象
 */
class TaskListQuery : public PageQuery {
    DTO_INIT(TaskListQuery, PageQuery);
    // 工单编号
    API_DTO_FIELD_DEFAULT(String, repairId, ZH_WORDS_GETTER("task-list.field.repair-id"));
    // 报修人
    API_DTO_FIELD_DEFAULT(String, repairName, ZH_WORDS_GETTER("task-list.field.repair-name"));
    // 报修类型
    API_DTO_FIELD_DEFAULT(String, repairType, ZH_WORDS_GETTER("task-list.field.repair-type"));
    // 报修设置类型
    API_DTO_FIELD_DEFAULT(String, repairSettingType, ZH_WORDS_GETTER("task-list.field.repair-setting-type"));
    // 报修位置
    API_DTO_FIELD_DEFAULT(String, repairObjType, ZH_WORDS_GETTER("task-list.field.repair-obj-type"));
    // 维修类型
    API_DTO_FIELD_DEFAULT(String, maintenanceType, ZH_WORDS_GETTER("task-list.field.maintenance-type"));
    // 开始时间
    API_DTO_FIELD_DEFAULT(String, startTime, ZH_WORDS_GETTER("task-list.field.start-time"));
    // 结束时间
    API_DTO_FIELD_DEFAULT(String, endTime, ZH_WORDS_GETTER("task-list.field.end-time"));
    // 工单状态
    API_DTO_FIELD_DEFAULT(String, state, ZH_WORDS_GETTER("task-list.field.state"));
};

#include OATPP_CODEGEN_END(DTO)
#endif // !_TASKLIST_QUERY_H_