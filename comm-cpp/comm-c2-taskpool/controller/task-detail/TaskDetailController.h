#pragma once
#ifndef _TASKDETAIL_CONTROLLER_
#define _TASKDETAIL_CONTROLLER_

#include "domain/vo/BaseJsonVO.h"
#include "domain/dto/task-detail/TaskDetailDTO.h"
#include "domain/vo/task-detail/TaskDetailVO.h"
#include "ApiHelper.h"


#include OATPP_CODEGEN_BEGIN(ApiController)

/**
 * 订单详情控制器,使用工单编号查询工单详情
 */
class TaskDetailController : public oatpp::web::server::api::ApiController
{
	// 添加访问定义
	API_ACCESS_DECLARE(TaskDetailController);
public:
	// 定义工单编号查询接口描述
	ENDPOINT_INFO(queryTaskDetailById) {
		// 定义通用描述
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("task-detail.query-by-id.summary"), TaskDetailJsonVO::Wrapper);
		// 定义参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "repair_id", ZH_WORDS_GETTER("task-list.field.repair_id"), "822024022174617154", true);
	}
	// 定义工单编号查询接口处理
	API_HANDLER_ENDPOINT_AUTH(API_M_GET, "/task-detail/query-by-id", queryTaskDetailById, QUERY(String, repair_id), execQueryTaskDetailById(repair_id));

	// 定义派单接口描述
	ENDPOINT_INFO(addTaskDetail) {
		// 定义通用描述
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("task-detail.add.summary"), TaskDetailDealJsonVO::Wrapper);
		// 定义参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "repair_id", ZH_WORDS_GETTER("task-list.field.repair_id"), "822025052111830051", true);
		API_DEF_ADD_QUERY_PARAMS(String, "staff_name", ZH_WORDS_GETTER("task-detail.field.staff_name"), ZH_WORDS_GETTER("test.satff_name"), true);
		API_DEF_ADD_QUERY_PARAMS(String, "user_context", ZH_WORDS_GETTER("task-detail.field.user_context"), ZH_WORDS_GETTER("test.user_context"), true);
	}
	// 定义派单接口处理
	ENDPOINT(API_M_POST, "/task-detail/add", addTaskDetail, BODY_DTO(TaskDetaiDealDTO::Wrapper, dto), API_HANDLER_AUTH_PARAME) {
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execAddTaskDetail(dto, authObject->getPayload()));
	}
private:
	// 声明工单编号查询数据函数
	TaskDetailJsonVO::Wrapper execQueryTaskDetailById(const String& repair_id);
	// 声明派单数据函数
	TaskDetailDealJsonVO::Wrapper execAddTaskDetail(const TaskDetaiDealDTO::Wrapper& dto, const PayloadDTO& payload);
};

#include OATPP_CODEGEN_END(ApiController) 
#endif // _TASKDETAIL_CONTROLLER_