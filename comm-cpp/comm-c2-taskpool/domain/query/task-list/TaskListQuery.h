#pragma once
#ifndef _TASKLIST_QUERY_H_
#define _TASKLIST_QUERY_H_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 工单分页查询对象（完全匹配图片表头）
 */
class TaskListQuery : public PageQuery
{
    DTO_INIT(TaskListQuery, PageQuery);

    // 工单编号
    API_DTO_FIELD_DEFAULT(String, repairId, ZH_WORDS_GETTER("task-list.field.repair_id"));

    // 报修人
    API_DTO_FIELD_DEFAULT(String, repairName, ZH_WORDS_GETTER("task-list.field.repair_name"));

    // 报修电话
    API_DTO_FIELD_DEFAULT(String, repairPhone, ZH_WORDS_GETTER("task-list.field.repair_phone"));

    // 报修类型
    API_DTO_FIELD_DEFAULT(String, repairType, ZH_WORDS_GETTER("task-list.field.repair_type"));

    // 报修设置类型
    API_DTO_FIELD_DEFAULT(String, repairSettingType, ZH_WORDS_GETTER("task-list.field.repair_setting_type"));

    // 报修位置
    API_DTO_FIELD_DEFAULT(String, repairObjType, ZH_WORDS_GETTER("task-list.field.repair_obj_type"));

    // 维修类型
    API_DTO_FIELD_DEFAULT(String, maintenanceType, ZH_WORDS_GETTER("task-list.field.maintenance_type"));

    // 开始时间
    API_DTO_FIELD_DEFAULT(String, startTime, ZH_WORDS_GETTER("task-list.field.start_time"));

    // 结束时间
    API_DTO_FIELD_DEFAULT(String, endTime, ZH_WORDS_GETTER("task-list.field.end_time"));
};

#include OATPP_CODEGEN_END(DTO)
#endif // !_TASKLIST_QUERY_H_