#pragma once
#ifndef _TASKDETAILCONTROLLER_H_
#define _TASKDETAILCONTROLLER_H_

#include "domain/vo/BaseJsonVO.h"
#include "domain/query/task-detail/TaskDetailQuery.h"
#include "domain/dto/task-detail/TaskDetailDTO.h"
#include "domain/vo/task-detail/TaskDetailVO.h"
#include <chrono> 

#include OATPP_CODEGEN_BEGIN(ApiController)

class TaskDetailController : public oatpp::web::server::api::ApiController {
    API_ACCESS_DECLARE(TaskDetailController);
public:
    /**
     * 工单详情->打印接口
     */
    ENDPOINT_INFO(printTaskDetail) {
        API_DEF_ADD_TITLE(ZH_WORDS_GETTER("taskpool.task-detail.summary-print"));
        API_DEF_ADD_AUTH();
        API_DEF_ADD_RSP_JSON_WRAPPER(TaskDetailPrintJsonVO);
        API_DEF_ADD_QUERY_PARAMS(String, "repairId",
            ZH_WORDS_GETTER("taskpool.task-list.repair-id"),
            ZH_WORDS_GETTER("taskpool.task-detail.default-repair-id:"), true);
    }

    ENDPOINT(API_M_GET, "/taskpool/task-detail/download", printTaskDetail,
        QUERIES(QueryParams, queryParams),
        API_HANDLER_AUTH_PARAME)
    {
        API_HANDLER_QUERY_PARAM(query, TaskDetailQuery, queryParams);
        API_HANDLER_RESP_VO(execPrintTaskDetail(query));
    }

    /**
    * 派单
    */
	// 定义派单接口描述
	ENDPOINT_INFO(addTaskDetail) {
		// 定义通用描述
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("taskpool.task-detail.summary-add"), TaskDetailAddJsonVO::Wrapper);
	}
	// 定义派单接口处理
	ENDPOINT(API_M_POST, "/taskpool/task-detail/add", addTaskDetail, BODY_DTO(TaskDetailAddDTO::Wrapper, dto), API_HANDLER_AUTH_PARAME) {
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execAddTaskDetail(dto));
	}

private:
    Float64 calculateDuration(const String& startTime, const String& endTime) {
        return 2.5;
    }

    // 声明打印工单数据函数
    TaskDetailPrintJsonVO::Wrapper execPrintTaskDetail(const TaskDetailQuery::Wrapper& query);
	// 声明派单数据函数
    TaskDetailAddJsonVO::Wrapper execAddTaskDetail(const TaskDetailAddDTO::Wrapper& dto);

};

#include OATPP_CODEGEN_END(ApiController)
#endif // _TASKDETAILCONTROLLER_H_