#pragma once
#ifndef _TASK_LIST_CONTROLLER_H_
#define _TASK_LIST_CONTROLLER_H_

#include "domain/vo/BaseJsonVO.h"
#include "domain/query/task-list/TaskListQuery.h"
#include "domain/dto/task-list/TaskListDTO.h"
#include "domain/vo/task-list/TaskListVO.h"

#include OATPP_CODEGEN_BEGIN(ApiController) //<- Begin Codegen

class TaskListController : public oatpp::web::server::api::ApiController
{
    API_ACCESS_DECLARE(TaskListController);
public:
    /**
     * 工单分页查询接口
     */
    ENDPOINT_INFO(queryTaskList) {
        API_DEF_ADD_TITLE(ZH_WORDS_GETTER("task-list.query.summary"));
        API_DEF_ADD_AUTH();
        API_DEF_ADD_RSP_JSON_WRAPPER(TaskPageJsonVO);
        API_DEF_ADD_PAGE_PARAMS();

        API_DEF_ADD_QUERY_PARAMS(String, "repairId", ZH_WORDS_GETTER("task-list.field.repair_id"), "", false);
        API_DEF_ADD_QUERY_PARAMS(String, "repairName", ZH_WORDS_GETTER("task-list.field.repair_name"), "", false);
        API_DEF_ADD_QUERY_PARAMS(String, "repairPhone", ZH_WORDS_GETTER("task-list.field.repair_phone"), "", false);
        API_DEF_ADD_QUERY_PARAMS(String, "repairType", ZH_WORDS_GETTER("task-list.field.repair_type"), "", false);
        API_DEF_ADD_QUERY_PARAMS(String, "repairSettingType", ZH_WORDS_GETTER("task-list.field.repair_setting_type"), "", false);
        API_DEF_ADD_QUERY_PARAMS(String, "repairObjType", ZH_WORDS_GETTER("task-list.field.repair_obj_type"), "", false);
        API_DEF_ADD_QUERY_PARAMS(String, "maintenanceType", ZH_WORDS_GETTER("task-list.field.maintenance_type"), "", false);
        API_DEF_ADD_QUERY_PARAMS(String, "startTime", ZH_WORDS_GETTER("task-list.field.start_time"), "", false);
        API_DEF_ADD_QUERY_PARAMS(String, "endTime", ZH_WORDS_GETTER("task-list.field.end_time"), "", false);
    }
    ENDPOINT(API_M_GET, "/task/list", queryTaskList,
        QUERIES(QueryParams, queryParams),
        API_HANDLER_AUTH_PARAME)
    {
        API_HANDLER_QUERY_PARAM(query, TaskListQuery, queryParams);
        API_HANDLER_RESP_VO(execQueryTaskList(query));
    }

private:
    // 分页查询执行方法
    TaskPageJsonVO::Wrapper execQueryTaskList(const TaskListQuery::Wrapper& query);
};

#include OATPP_CODEGEN_END(ApiController) //<- End Codegen
#endif // _TASK_LIST_CONTROLLER_H_