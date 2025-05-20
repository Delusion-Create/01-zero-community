#pragma once
#ifndef _ARREARS_REMINDERS_CONTROLLER_H_
#define _ARREARS_REMINDERS_CONTROLLER_H_

#include "domain/vo/BaseJsonVO.h"
#include "domain/query/arrears_reminders/Arrears_RemindersQuery.h"
#include "domain/dto/arrears_reminders/Arrears_RemindersDTO.h"
#include "domain/vo/arrears_reminders/Arrears_RemindersVO.h"

//  定义API控制器使用宏
#include OATPP_CODEGEN_BEGIN(ApiController) 

class Arrears_RemindersController : public oatpp::web::server::api::ApiController
{
	API_ACCESS_DECLARE(Arrears_RemindersController);
public:
	ENDPOINT_INFO(queryAll) {

		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("arrears_reminders.get.summary"), Arrears_RemindersJsonVO::Wrapper);
		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 定义分页查询参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "owner_name", ZH_WORDS_GETTER("arrears_reminders.field.owner_name"), "li ming", false);
		API_DEF_ADD_QUERY_PARAMS(String, "fee_name", ZH_WORDS_GETTER("arrears_reminders.field.fee_name"), "water", false);
		API_DEF_ADD_QUERY_PARAMS(String, "callable_way", ZH_WORDS_GETTER("arrears_reminders.field.callable_way"), "PRINT", false);
		API_DEF_ADD_QUERY_PARAMS(String, "staff_name", ZH_WORDS_GETTER("arrears_reminders.field.staff_name"), "wuye", false);
		API_DEF_ADD_QUERY_PARAMS(String, "state", ZH_WORDS_GETTER("arrears_reminders.field.state"), "C", false);
	}

	// 3.2 定义分页查询欠缴费用接口处理
	ENDPOINT(API_M_GET, "/arrears_reminders", queryAll, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数为Query领域模型
		API_HANDLER_QUERY_PARAM(query, Arrears_RemindersQuery, queryParams);
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execQueryAll(query));
	}
	// 3.1 定义登记缴费描述
	ENDPOINT_INFO(addReminder) {
		// 定义接口标题
		API_DEF_ADD_TITLE(ZH_WORDS_GETTER("arrears_reminders.post1.summary"));
		// 定义默认授权参数（可选定义，如果定义了，下面ENDPOINT里面需要加入API_HANDLER_AUTH_PARAME）
		API_DEF_ADD_AUTH();
		// 定义响应参数格式
		API_DEF_ADD_RSP_JSON_WRAPPER(StringJsonVO);
	}
	// 3.2 定义登记缴费接口处理
	ENDPOINT(API_M_POST, "/arrears_reminders", addReminder, BODY_DTO(Arrears_RemindersaddDTO::Wrapper, dto), API_HANDLER_AUTH_PARAME) {
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execaddReminder(dto, authObject->getPayload()));
	}
	// 3. 定义新建催收描述
	ENDPOINT_INFO(addnewReminder) {
		// 定义接口标题
		API_DEF_ADD_TITLE(ZH_WORDS_GETTER("arrears_reminders.post2.summary"));
		// 定义默认授权参数（可选定义，如果定义了，下面ENDPOINT里面需要加入API_HANDLER_AUTH_PARAME）
		API_DEF_ADD_AUTH();
		// 定义响应参数格式
		API_DEF_ADD_RSP_JSON_WRAPPER(StringJsonVO);
	}
	// 3.2 定义新建催收接口处理
	ENDPOINT(API_M_POST, "/arrears_reminders/addnewreminder", addnewReminder, BODY_DTO(Arrears_RemindersnewaddDTO::Wrapper, dto), API_HANDLER_AUTH_PARAME) {
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execaddnewReminder(dto, authObject->getPayload()));
	}
private:
	Arrears_RemindersPageJsonVO::Wrapper execQueryAll(const Arrears_RemindersQuery::Wrapper& query);
	StringJsonVO::Wrapper execaddReminder(const Arrears_RemindersaddDTO::Wrapper& dto, const PayloadDTO& payload);
	StringJsonVO::Wrapper execaddnewReminder(const Arrears_RemindersnewaddDTO::Wrapper& dto, const PayloadDTO& payload);

};

#include OATPP_CODEGEN_END(ApiController) //<- End Codegen
#endif // _SAMPLE_CONTROLLER_
