#pragma once
#ifndef _TASKDETAILCONTROLLER_H_
#define _TASKDETAILCONTROLLER_H_

#include "domain/vo/BaseJsonVO.h"
#include "domain/query/task-detail/TaskDetailQuery.h"
#include "domain/dto/task-detail/TaskDetailDTO.h"
#include "domain/vo/task-detail/TaskDetailVO.h"
#include <chrono>  // 用于时间计算

#include OATPP_CODEGEN_BEGIN(ApiController)

class TaskDetailController : public oatpp::web::server::api::ApiController
{
    API_ACCESS_DECLARE(TaskDetailController);
public:
    /**
     * 工单详情打印接口（含处理时间和耗时）
     */
    ENDPOINT_INFO(printTaskDetail) {
        // 定义接口标题
        API_DEF_ADD_TITLE(ZH_WORDS_GETTER("task-detail.print.summary"));
        // 定义默认授权参数
        API_DEF_ADD_AUTH();
        // 定义响应参数格式
        API_DEF_ADD_RSP_JSON_WRAPPER(TaskDetailPrintJsonVO);
        // 定义查询参数
        API_DEF_ADD_QUERY_PARAMS(String, "repairId",
            ZH_WORDS_GETTER("task-list.field.repair_id"),
            "GD20230001", true);
    }

    ENDPOINT(API_M_GET, "/task/detail/print", printTaskDetail,
        QUERIES(QueryParams, queryParams),
        API_HANDLER_AUTH_PARAME)
    {
        API_HANDLER_QUERY_PARAM(query, TaskDetailQuery, queryParams);
        API_HANDLER_RESP_VO(execPrintTaskDetail(query));
    }

private:
    // 计算耗时
    Float64 calculateDuration(const String& startTime, const String& endTime) {
        return 2.5; 
    }

    // 工单详情打印执行方法（添加处理时间和耗时）
    TaskDetailPrintJsonVO::Wrapper execPrintTaskDetail(const TaskDetailQuery::Wrapper& query);
};

#include OATPP_CODEGEN_END(ApiController)
#endif // _TASKDETAILCONTROLLER_H_