#pragma once
/*
 Copyright Zero One Star. All rights reserved.

 @Author: awei
 @Date: 2025/05/12 21:11:44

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
#ifndef _PRINTRPT_CONTROLLER_H_
#define _PRINTRPT_CONTROLLER_H_

#include "domain/vo/BaseJsonVO.h"
#include "domain/vo/PrintInfo/PrintInfoVO.h"
#include "domain/query/PrintInfo/PrintInfoQuery.h"
#include "domain/dto/PrintInfo/PrintInfoDTO.h"

#include OATPP_CODEGEN_BEGIN(ApiController)

/**
 * 打印预存收据控制器
 */
class PrintInfoController : public oatpp::web::server::api::ApiController // 继承控制器
{
	// 定义打印消息的访问入口
	API_ACCESS_DECLARE(PrintInfoController);
public:
	// 打印预存收据的导出接口描述
	//ENDPOINT_INFO(exportRpt) {
	//	// 打印预存收据的描述
	//	API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("PrintInfo.Rpt.export.summary"), Void);
	//	// 打印预存收据的分页查询参数描述
	//	API_DEF_ADD_PAGE_PARAMS();
	//	// 预存费用id
	//	API_DEF_ADD_QUERY_PARAMS(String, "prestore_id", ZH_WORDS_GETTER("PrintInfo.field.prestore_id"), "1", true);
	//	// 预存费用类型
	//	API_DEF_ADD_QUERY_PARAMS(String, "prestore_type", ZH_WORDS_GETTER("PrintInfo.field.prestore_type"), "8003", false);
	//}
	//// 打印预存收据的接口处理
	//ENDPOINT(API_M_GET, "PrintInfo/export-Rpt", exportRpt, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
	//	// 解析查询参数为Query领域模型
	//	API_HANDLER_QUERY_PARAM(userQuery, PrintInfoQuery, queryParams);
	//	// 呼叫执行函数响应结果
	//	return execExportPrintRpt(userQuery);
	//}

	// 打印预存小票的导出接口描述
	ENDPOINT_INFO(exportSlip) {
		// 定义通用描述
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("PrintInfo.export.Slip.summary"), Void);
		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 单号
		API_DEF_ADD_QUERY_PARAMS(String, "ar_id", ZH_WORDS_GETTER("PrintInfo.field.ar_id"), "1", true);
	}
	// 定义到处接口处理
	ENDPOINT(API_M_GET, "PrintInfo/export-Slip", exportSlip, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数为Query领域模型
		API_HANDLER_QUERY_PARAM(userQuery, PrintInfoQuery, queryParams);
		// 呼叫执行函数响应结果
		return execExportPrintSlip(userQuery);
	}


private:
	// 打印预存收据的执行函数
	//std::shared_ptr<OutgoingResponse> execExportPrintRpt(const PrintInfoQuery::Wrapper& query);
	// 打印预存小票的执行函数
	std::shared_ptr<OutgoingResponse> execExportPrintSlip(const PrintInfoQuery::Wrapper& query);

};

#include OATPP_CODEGEN_END(ApiController)
#endif