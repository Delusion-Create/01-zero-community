#pragma once
#ifndef _TASK_LIST_CONTROLLER_H_
#define _TASK_LIST_CONTROLLER_H_

#include "domain/vo/BaseJsonVO.h"
#include "domain/query/task-list/TaskListQuery.h"
#include "domain/dto/task-list/TaskListDTO.h"
#include "domain/vo/task-list/TaskListVO.h"
#include "ApiHelper.h"

#include OATPP_CODEGEN_BEGIN(ApiController)

/**
 * 订单列表控制器
 */
class TaskListController : public oatpp::web::server::api::ApiController
{
	// 添加访问定义
	API_ACCESS_DECLARE(TaskListController);
public:

    /**
     * 工单分页查询接口
     */
    ENDPOINT_INFO(queryTaskList) {
        // 定义接口标题
        API_DEF_ADD_TITLE(ZH_WORDS_GETTER("task-list.query.summary"));
        // 定义默认授权参数
        API_DEF_ADD_AUTH();
        // 定义响应参数格式
        API_DEF_ADD_RSP_JSON_WRAPPER(TaskPageJsonVO);
        // 定义分页查询参数描述
        API_DEF_ADD_PAGE_PARAMS();

        // 定义查询条件参数描述
        API_DEF_ADD_QUERY_PARAMS(String, "repairId",
            ZH_WORDS_GETTER("task-list.query.param.repairId"),
            ZH_WORDS_GETTER("task-list.query.example.repairId"), false);
        API_DEF_ADD_QUERY_PARAMS(String, "repairName",
            ZH_WORDS_GETTER("task-list.query.param.repairName"),
            ZH_WORDS_GETTER("task-list.query.example.repairName"), false);
        API_DEF_ADD_QUERY_PARAMS(String, "repairPhone",
            ZH_WORDS_GETTER("task-list.query.param.repairPhone"),
            ZH_WORDS_GETTER("task-list.query.example.repairPhone"), false);
        API_DEF_ADD_QUERY_PARAMS(String, "repairType",
            ZH_WORDS_GETTER("task-list.query.param.repairType"),
            ZH_WORDS_GETTER("task-list.query.example.repairType"), false);
        API_DEF_ADD_QUERY_PARAMS(String, "repairSettingType",
            ZH_WORDS_GETTER("task-list.query.param.repairSettingType"),
            ZH_WORDS_GETTER("task-list.query.example.repairSettingType"), false);
        API_DEF_ADD_QUERY_PARAMS(String, "repairObjType",
            ZH_WORDS_GETTER("task-list.query.param.repairObjType"),
            ZH_WORDS_GETTER("task-list.query.example.repairObjType"), false);
        API_DEF_ADD_QUERY_PARAMS(String, "maintenanceType",
            ZH_WORDS_GETTER("task-list.query.param.maintenanceType"),
            ZH_WORDS_GETTER("task-list.query.example.maintenanceType"), false);
        API_DEF_ADD_QUERY_PARAMS(String, "startTime",
            ZH_WORDS_GETTER("task-list.query.param.startTime"),
            ZH_WORDS_GETTER("task-list.query.example.startTime"), false);
        API_DEF_ADD_QUERY_PARAMS(String, "endTime",
            ZH_WORDS_GETTER("task-list.query.param.endTime"),
            ZH_WORDS_GETTER("task-list.query.example.endTime"), false);
    }
    ENDPOINT(API_M_GET, "/task/list", queryTaskList,
        QUERIES(QueryParams, queryParams),
        API_HANDLER_AUTH_PARAME)
    {
        API_HANDLER_QUERY_PARAM(query, TaskListQuery, queryParams);
        API_HANDLER_RESP_VO(execQueryTaskList(query));
    }

    /**
    * 修改工单接口
    */
    ENDPOINT_INFO(updateTask) {
        // 定义接口标题
        API_DEF_ADD_TITLE(ZH_WORDS_GETTER("task-list.update.summary"));
        // 定义默认授权参数
        API_DEF_ADD_AUTH();
        // 定义响应参数格式
        API_DEF_ADD_RSP_JSON_WRAPPER(TaskOperateJsonVO);

        // 定义查询参数描述 - 使用API_DEF_ADD_QUERY_PARAMS
        API_DEF_ADD_QUERY_PARAMS(String, "repair_type",
            ZH_WORDS_GETTER("task-list.field.repair_type"),
            ZH_WORDS_GETTER("task-list.update.example.repair_type"), true);
        API_DEF_ADD_QUERY_PARAMS(String, "repair_name",
            ZH_WORDS_GETTER("task-list.field.repair_name"),
            ZH_WORDS_GETTER("task-list.update.example.repair_name"), true);
        API_DEF_ADD_QUERY_PARAMS(String, "tel",
            ZH_WORDS_GETTER("task-list.field.tel"),
            ZH_WORDS_GETTER("task-list.update.example.tel"), true);
        API_DEF_ADD_QUERY_PARAMS(String, "appointment_time",
            ZH_WORDS_GETTER("task-list.field.appointment_time"),
            ZH_WORDS_GETTER("task-list.update.example.appointment_time"), true);
        API_DEF_ADD_QUERY_PARAMS(String, "context",
            ZH_WORDS_GETTER("task-list.field.context"),
            ZH_WORDS_GETTER("task-list.update.example.context"), true);
    }
    ENDPOINT(API_M_PUT, "/task/update", updateTask,
        BODY_DTO(TaskListUpdateDTO::Wrapper, dto),
        API_HANDLER_AUTH_PARAME)
    {
        API_HANDLER_RESP_VO(execUpdateTask(dto));
    }

	// 定义删除接口描述
	API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("task-list.delete.summary"), removeTask, ListJsonVO<String>::Wrapper);
	// 定义删除接口处理
	API_HANDLER_ENDPOINT_AUTH(API_M_DEL, "/task-list/remove", removeTask, BODY_DTO(List<String>, repair_id), execRemoveTask(repair_id));
	
private:
	// 声明删除工单数据函数
	ListJsonVO<String>::Wrapper execRemoveTask(const List<String>& repair_id);
    // 分页查询执行方法
    TaskPageJsonVO::Wrapper execQueryTaskList(const TaskListQuery::Wrapper& query);
    // 修改工单执行方法
    TaskOperateJsonVO::Wrapper execUpdateTask(const TaskListUpdateDTO::Wrapper& dto);
};

#include OATPP_CODEGEN_END(ApiController) 
#endif // _TASK_LIST_CONTROLLER_H_