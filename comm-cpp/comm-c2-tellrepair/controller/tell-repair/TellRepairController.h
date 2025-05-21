#pragma once
/*
 Copyright Zero One Star. All rights reserved.

 @Author: maomao
 @Date: 2025/05/21 14:37:04

 Licensed under the Apache License, Version 2.0 (the "License");
 you may not use this file except in compliance with the License.
 You may obtain a copy of the License at

	  https://www.apache.org/licenses/LICENSE-2.0

 Unless required by applicable law or agreed to in writing, software
 distributed under the License is distributed on an "AS IS" BASIS,
 WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 See the License for the specific language governing permissions and
 limitations under the License.
*/
#ifndef _TELL_REPAIR_CONTROLLER_
#define _TELL_REPAIR_CONTROLLER_
#include "domain/vo/BaseJsonVO.h"
#include "domain/query/tell-repair/TellRepairQuery.h"
#include "domain/dto/tell-repair/TellRepairDTO.h"
#include "domain/vo/tell-repair/TellRepairVO.h"

// 0 定义API控制器使用宏
#include OATPP_CODEGEN_BEGIN(ApiController) //<- Begin Codegen

/**
 * 示例控制器，演示基础接口的使用
 */
class TellRepairController : public oatpp::web::server::api::ApiController // 1 继承控制器
{
	// 2 定义控制器访问入口
	API_ACCESS_DECLARE(TellRepairController);
	// 3 定义接口
public:
	// 3.1 定义查询接口描述
	ENDPOINT_INFO(queryAll) {
		// 定义接口标题
		API_DEF_ADD_TITLE(ZH_WORDS_GETTER("tell-repair.api.queryAll"));
		// 定义默认授权参数（可选定义，如果定义了，下面ENDPOINT里面需要加入API_HANDLER_AUTH_PARAME）
		API_DEF_ADD_AUTH();
		// 定义响应参数格式
		API_DEF_ADD_RSP_JSON_WRAPPER(TellRepairPageJsonVO);
		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 定义其他查询参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "repair_id", ZH_WORDS_GETTER("tell-repair.field.repair_id"), "822023053180260013", false);
		API_DEF_ADD_QUERY_PARAMS(String, "repair_name", ZH_WORDS_GETTER("tell-repair.field.repair_name"), "ZhangSan", false);
		API_DEF_ADD_QUERY_PARAMS(String, "repair_type", ZH_WORDS_GETTER("tell-repair.field.repair_type"), "102023053136440010", false);
		API_DEF_ADD_QUERY_PARAMS(String, "tel", ZH_WORDS_GETTER("tell-repair.field.tel"), "110", false);
		API_DEF_ADD_QUERY_PARAMS(String, "status_cd", ZH_WORDS_GETTER("tell-repair.field.status_cd"), "0", false);
	}
	// 3.2 定义查询接口处理
	ENDPOINT(API_M_GET, "/tell-repair-queryAll", queryAll, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数为Query领域模型
		API_HANDLER_QUERY_PARAM(tellRepairQuery, TellRepairQuery, queryParams);
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execQuery(tellRepairQuery));
	}

	//// 3.1 定义ID查询接口描述
	//ENDPOINT_INFO(queryById) {
	//	// 定义通用描述
	//	API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("tell-repair.api.queryById"), TellRepairJsonVO::Wrapper);
	//	// 定义参数描述
	//	API_DEF_ADD_QUERY_PARAMS(String, "id", ZH_WORDS_GETTER("tell-repair.field.repair_id"), "82202305", true);
	//}
	//// 3.2 定义ID查询接口处理
	//API_HANDLER_ENDPOINT_AUTH(API_M_GET, "/tell-repair/query-by-id", queryById, QUERY(String, id), execQueryById(id));

	// 3.1 定义新增接口描述
	ENDPOINT_INFO(add) {
		// 定义接口标题
		API_DEF_ADD_TITLE(ZH_WORDS_GETTER("tell-repair.api.add"));
		// 定义默认授权参数（可选定义，如果定义了，下面ENDPOINT里面需要加入API_HANDLER_AUTH_PARAME）
		API_DEF_ADD_AUTH();
		// 定义响应参数格式
		API_DEF_ADD_RSP_JSON_WRAPPER(StringJsonVO);
		API_DEF_ADD_QUERY_PARAMS(String, "repair_obj_type", ZH_WORDS_GETTER("tell-repair.field.repair_id"), "001", false);
		API_DEF_ADD_QUERY_PARAMS(String, "building", ZH_WORDS_GETTER("tell-repair.field.building"), "teachingbuilding", false);
		API_DEF_ADD_QUERY_PARAMS(String, "unit", ZH_WORDS_GETTER("tell-repair.field.unit"), "1", false);
		API_DEF_ADD_QUERY_PARAMS(String, "house", ZH_WORDS_GETTER("tell-repair.field.house"), "406", false);
		API_DEF_ADD_QUERY_PARAMS(String, "repair_type", ZH_WORDS_GETTER("tell-repair.field.repair_type"), "102023053136440010", false);
		API_DEF_ADD_QUERY_PARAMS(String, "repair_name", ZH_WORDS_GETTER("tell-repair.repair_name"), "ZhangSan", false);
		API_DEF_ADD_QUERY_PARAMS(String, "tel", ZH_WORDS_GETTER("tell-repair.field.tel"), "110", false);
		API_DEF_ADD_QUERY_PARAMS(String, "appointment_time", ZH_WORDS_GETTER("tell-repair.field.appointment_time"), "2025-05-21 19:00:00", false);
		API_DEF_ADD_QUERY_PARAMS(String, "context", ZH_WORDS_GETTER("tell-repair.field.context"), "toliet", false);
	}
	// 3.2 定义新增接口处理
	ENDPOINT(API_M_POST, "/tell-repair", add, BODY_DTO(TellRepairAddDTO::Wrapper, dto), API_HANDLER_AUTH_PARAME) {
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execAdd(dto, authObject->getPayload()));
	}

	// 3.1 定义修改接口描述
	API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("tell-repair.api.modify"), modify, StringJsonVO::Wrapper);
	// 3.2 定义修改接口处理
	API_HANDLER_ENDPOINT_AUTH(API_M_PUT, "/tell-repair", modify, BODY_DTO(TellRepairDTO::Wrapper, dto), execModify(dto, authObject->getPayload()));

	// 3.1 定义删除接口描述
	API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("tell-repair.api.remove"), remove, ListJsonVO<String>::Wrapper);
	// 3.2 定义删除接口处理
	API_HANDLER_ENDPOINT_AUTH(API_M_DEL, "/tell-repair", remove, BODY_DTO(List<String>, ids), execRemove(ids));

private:
	// 分页查询数据
	TellRepairPageJsonVO::Wrapper execQuery(const TellRepairQuery::Wrapper& query);
	// ID查询数据
	TellRepairJsonVO::Wrapper execQueryById(const String& id);
	// 新增数据
	StringJsonVO::Wrapper execAdd(const TellRepairAddDTO::Wrapper& dto, const PayloadDTO& payload);
	// 修改数据
	StringJsonVO::Wrapper execModify(const TellRepairDTO::Wrapper& dto, const PayloadDTO& payload);
	// 删除数据
	ListJsonVO<String>::Wrapper execRemove(const List<String>& ids);
};

// 取消API控制器使用宏
#include OATPP_CODEGEN_END(ApiController) //<- End Codegen
#endif // _TELL_REPAIR_CONTROLLER_