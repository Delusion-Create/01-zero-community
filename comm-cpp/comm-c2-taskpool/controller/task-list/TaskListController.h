#pragma once
#ifndef _TASKLIST_CONTROLLER_
#define _TASKLIST_CONTROLLER_

#include "domain/vo/BaseJsonVO.h"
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
	// 定义删除接口描述
	API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("task-list.delete.summary"), removeTask, ListJsonVO<String>::Wrapper);
	// 定义删除接口处理
	API_HANDLER_ENDPOINT_AUTH(API_M_DEL, "/task-list/remove", removeTask, BODY_DTO(List<String>, repair_id), execRemoveTask(repair_id));
	
private:
	// 声明删除工单数据函数
	ListJsonVO<String>::Wrapper execRemoveTask(const List<String>& repair_id);
};

#include OATPP_CODEGEN_END(ApiController) 
#endif // _TASKLIST_CONTROLLER_