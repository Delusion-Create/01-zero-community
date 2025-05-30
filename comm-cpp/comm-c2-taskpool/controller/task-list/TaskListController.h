#pragma once
#ifndef _TASK_LIST_CONTROLLER_H_
#define _TASK_LIST_CONTROLLER_H_

#include "domain/vo/BaseJsonVO.h"
#include "domain/query/task-list/TaskListQuery.h"
#include "domain/dto/task-list/TaskListDTO.h"
#include "domain/vo/task-list/TaskListVO.h"

#include OATPP_CODEGEN_BEGIN(ApiController)

class TaskListController : public oatpp::web::server::api::ApiController
{
    API_ACCESS_DECLARE(TaskListController);

public:
    /**
     * 工单池->工单列表分页查询接口
     */
    ENDPOINT_INFO(queryTaskList)
    {
        API_DEF_ADD_TITLE(ZH_WORDS_GETTER("task-list.query.summary"));
        API_DEF_ADD_AUTH();
        API_DEF_ADD_RSP_JSON_WRAPPER(TaskListPageJsonVO);
        API_DEF_ADD_PAGE_PARAMS();

        API_DEF_ADD_QUERY_PARAMS(String, "repairId",
                                 ZH_WORDS_GETTER("task-list.query.param.repair-id"),
                                 ZH_WORDS_GETTER("task-list.query.example.repair-id"), false);
        API_DEF_ADD_QUERY_PARAMS(String, "repairName",
                                 ZH_WORDS_GETTER("task-list.query.param.repair-name"),
                                 ZH_WORDS_GETTER("task-list.query.example.repair-name"), false);
        API_DEF_ADD_QUERY_PARAMS(String, "tel",
                                 ZH_WORDS_GETTER("task-list.query.param.tel"),
                                 ZH_WORDS_GETTER("task-list.query.example.tel"), false);
        API_DEF_ADD_QUERY_PARAMS(String, "repairType",
                                 ZH_WORDS_GETTER("task-list.query.param.repair-type"),
                                 ZH_WORDS_GETTER("task-list.query.example.repair-type"), false);
        API_DEF_ADD_QUERY_PARAMS(String, "repairSettingType",
                                 ZH_WORDS_GETTER("task-list.query.param.repair-setting-type"),
                                 ZH_WORDS_GETTER("task-list.query.example.repair-setting-type"), false);
        API_DEF_ADD_QUERY_PARAMS(String, "repairObjType",
                                 ZH_WORDS_GETTER("task-list.query.param.repair-obj-type"),
                                 ZH_WORDS_GETTER("task-list.query.example.repair-obj-type"), false);
        API_DEF_ADD_QUERY_PARAMS(String, "maintenanceType",
                                 ZH_WORDS_GETTER("task-list.query.param.maintenance-type"),
                                 ZH_WORDS_GETTER("task-list.query.example.maintenance-type"), false);
        API_DEF_ADD_QUERY_PARAMS(String, "startTime",
                                 ZH_WORDS_GETTER("task-list.query.param.start-time"),
                                 ZH_WORDS_GETTER("task-list.query.example.start-time"), false);
        API_DEF_ADD_QUERY_PARAMS(String, "endTime",
                                 ZH_WORDS_GETTER("task-list.query.param.end-time"),
                                 ZH_WORDS_GETTER("task-list.query.example.end-time"), false);
    }

    ENDPOINT(API_M_GET, "/task-list/query-all", queryTaskList,
             QUERIES(QueryParams, queryParams),
             API_HANDLER_AUTH_PARAME)
    {
        API_HANDLER_QUERY_PARAM(query, TaskListQuery, queryParams);
        API_HANDLER_RESP_VO(execQueryAll(query));
    }

    /**
     * 工单池->工单列表修改接口
     */
    ENDPOINT_INFO(updateTask)
    {
        API_DEF_ADD_TITLE(ZH_WORDS_GETTER("task-list.update.summary"));
        API_DEF_ADD_AUTH();
        API_DEF_ADD_RSP_JSON_WRAPPER(TaskListModifyJsonVO);
    }

    ENDPOINT(API_M_PUT, "/task-list/modify", updateTask,
             BODY_DTO(TaskListModifyDTO::Wrapper, dto),
             API_HANDLER_AUTH_PARAME)
    {
        API_HANDLER_RESP_VO(execModify(dto));
    }

    // 定义删除工单接口描述
    API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("taskpool.task-list.summary-delete"), deleteTask, ListJsonVO<String>::Wrapper);
    // 定义删除工单接口处理
    API_HANDLER_ENDPOINT_AUTH(API_M_DEL, "/task-list/delete", deleteTask, BODY_DTO(List<String>, repair_id), execDeleteTask(repair_id));

private:
    TaskListPageJsonVO::Wrapper execQueryAll(const TaskListQuery::Wrapper &query);
    TaskListModifyJsonVO::Wrapper execModify(const TaskListModifyDTO::Wrapper &dto);
    // 声明删除工单数据函数
    ListJsonVO<String>::Wrapper execDeleteTask(const List<String> &repair_id);
};

#include OATPP_CODEGEN_END(ApiController)
#endif // _TASK_LIST_CONTROLLER_H_