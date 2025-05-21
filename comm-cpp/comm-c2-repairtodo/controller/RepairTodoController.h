#pragma once

#ifndef _REPAIRTODOCONTROLLER_H_
#define _REPAIRTODOCONTROLLER_H_
#include "oatpp-swagger/Types.hpp"
#include "domain/dto/RepairTodoDTO.h"
#include "domain/query/RepairTodoQuery.h"
#include "domain/vo/RepairTodoVO.h"
using namespace oatpp;

#include OATPP_CODEGEN_BEGIN(ApiController) //<- Begin Codegen

class RepairTodoController : public oatpp::web::server::api::ApiController
{
	// 添加访问定义
	API_ACCESS_DECLARE(RepairTodoController);
public:
	// 修改报修状态——》办结
	ENDPOINT_INFO(modifyStateToFinish) {
		// 定义接口通用信息
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("RepairTodo.show.finish"), RepairTodoJsonVO::Wrapper);
		// 定义分页查询参数描述
		//API_DEF_ADD_PAGE_PARAMS();
		// 定义修改查询参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "requir_id", ZH_WORDS_GETTER("RepairTodo.query.getState"), "822021091249080279", true);
	}
	ENDPOINT(API_M_POST, "/RepairTodo/modifyState/Finish", modifyStateToFinish, BODY_STRING(String, repair_id), QUERIES(QueryParams, qps), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数
		API_HANDLER_QUERY_PARAM(dto, RepairTodoDTO, qps);
		// 执行文件保存逻辑
		API_HANDLER_RESP_VO(executeModifyToFinish(repair_id, dto));
	}
	/*ENDPOINT_INFO(modifyStateToFinish) {
		// 定义接口通用信息
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("RepairTodo.show.finish"), RepairTodoJsonVO::Wrapper);
		// 定义修改查询参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "requir_id", ZH_WORDS_GETTER("RepairTodo.query.getState"), "822021091249080279", true);
	}
	// 定义修改报修状态端点处理
	//API_HANDLER_ENDPOINT_QUERY_AUTH(API_M_GET, "/RepairTodo/modifyState/Finish", modifyStateToFinish, RepairTodoQuery, executeModifyToFinish(query));
	ENDPOINT(API_M_POST, "/RepairTodo/modifyState/Finish, modifyStateToFinish, BODY_STRING(String, repair_id), QUERIES(QueryParams, qps), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数
		API_HANDLER_QUERY_PARAM(dto, RepairTodoDTO, qps);
		// 执行文件保存逻辑
		API_HANDLER_RESP_VO(executeModifyToFinish(repair_id, dto));
	}*/
	// 定义修改报修状态——》暂停
	ENDPOINT_INFO(modifyStateToSuspend) {
		// 定义接口通用信息
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("RepairTodo.show.suspend"), RepairTodoJsonVO::Wrapper);
		// 定义分页查询参数描述
		//API_DEF_ADD_PAGE_PARAMS();
		// 定义修改查询参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "requir_id", ZH_WORDS_GETTER("RepairTodo.query.getState"), "822021091249080279", true);
	}
	// 定义修改报修状态端点处理
	//API_HANDLER_ENDPOINT_QUERY_AUTH(API_M_GET, "/RepairTodo/modifyState/Suspend", modifyStateToSuspend, RepairTodoQuery, executeModifyToSuspend(query));
	ENDPOINT(API_M_POST, "/RepairTodo/modifyState/Suspend", modifyStateToSuspend, BODY_STRING(String, repair_id), QUERIES(QueryParams, qps), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数
		API_HANDLER_QUERY_PARAM(dto, RepairTodoDTO, qps);
		// 执行文件保存逻辑
		API_HANDLER_RESP_VO(executeModifyToSuspend(repair_id, dto));
	}
private:
	// 修改报修状态——》办结
	RepairTodoJsonVO::Wrapper executeModifyToFinish(const String& repair_id, const RepairTodoDTO::Wrapper& dto);
	// 修改报修状态——》暂停
	RepairTodoJsonVO::Wrapper executeModifyToSuspend(const String&repair_id, const RepairTodoDTO::Wrapper& dto);
};

#include OATPP_CODEGEN_END(ApiController) //<- End Codegen

#endif // _REPAIRTODOCONTROLLER_H_