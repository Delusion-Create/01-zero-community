#pragma once
#ifndef _TASKDETAILCONTROLLER_H_
#define _TASKDETAILCONTROLLER_H_

#include "domain/vo/BaseJsonVO.h"
#include "domain/query/task-detail/TaskDetailQuery.h"
#include "domain/dto/task-detail/TaskDetailDTO.h"
#include "domain/vo/task-detail/TaskDetailVO.h"
#include <chrono>

#include OATPP_CODEGEN_BEGIN(ApiController)

class TaskDetailController : public oatpp::web::server::api::ApiController
{
    API_ACCESS_DECLARE(TaskDetailController);

public:
    /**
     * 工单详情->打印接口
     */
    ENDPOINT_INFO(printTaskDetail)
    {
        API_DEF_ADD_TITLE(ZH_WORDS_GETTER("task-detail.print.summary"));
        API_DEF_ADD_AUTH();
        API_DEF_ADD_RSP_JSON_WRAPPER(TaskDetailPrintJsonVO);
        API_DEF_ADD_QUERY_PARAMS(String, "repairId",
                                 ZH_WORDS_GETTER("task-detail.print.param.repair-id"),
                                 ZH_WORDS_GETTER("task-detail.print.example.repair-id"), true);
    }

    ENDPOINT(API_M_GET, "/task-detail/download", printTaskDetail,
             QUERIES(QueryParams, queryParams),
             API_HANDLER_AUTH_PARAME)
    {
        API_HANDLER_QUERY_PARAM(query, TaskDetailQuery, queryParams);
        API_HANDLER_RESP_VO(execPrintTaskDetail(query));
    }

    // 定义获取工单详情描述
    ENDPOINT_INFO(queryTaskDetailById)
    {
        // 定义通用描述
        API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("taskpool.task-detail.summary-query-by-id"), TaskDetailGetJsonVO::Wrapper);
        // 定义参数描述
        API_DEF_ADD_QUERY_PARAMS(String, "repair_id", ZH_WORDS_GETTER("taskpool.task-list.repair-id"), ZH_WORDS_GETTER("taskpool.task-detail.default-repair-id"), true);
    }
    // 定义工单编号查询接口处理
    API_HANDLER_ENDPOINT_AUTH(API_M_GET, "/task-detail/query-by-id", queryTaskDetailById, QUERY(String, repair_id), execQueryTaskDetailById(repair_id));

    // 定义派单接口描述
    ENDPOINT_INFO(addTaskDetail)
    {
        // 定义通用描述
        API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("taskpool.task-detail.summary-add"), TaskDetailAddJsonVO::Wrapper);
    }
    // 定义派单接口处理
    ENDPOINT(API_M_POST, "/task-detail/add", addTaskDetail, BODY_DTO(TaskDetaiAddDTO::Wrapper, dto), API_HANDLER_AUTH_PARAME)
    {
        // 呼叫执行函数响应结果
        API_HANDLER_RESP_VO(execAddTaskDetail(dto, authObject->getPayload()));
    }

private:
    Float64 calculateDuration(const String &startTime, const String &endTime)
    {
        return 2.5;
    }

    TaskDetailPrintJsonVO::Wrapper execPrintTaskDetail(const TaskDetailQuery::Wrapper &query);

    // 声明获取工单详情数据函数
    TaskDetailGetJsonVO::Wrapper execQueryTaskDetailById(const String &repair_id);
    // 声明派单数据函数
    TaskDetailAddJsonVO::Wrapper execAddTaskDetail(const TaskDetaiAddDTO::Wrapper &dto, const PayloadDTO &payload);
};

#include OATPP_CODEGEN_END(ApiController)
#endif // _TASKDETAILCONTROLLER_H_