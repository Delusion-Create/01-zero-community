#pragma once
#ifndef _EXPEREM_CONTROLLER_
#define _EXPEREM_CONTROLLER_

#include "domain/vo/experem/ExpeRemVO.h"
#include "domain/dto/experem/ExpeRemDTO.h"
#include "domain/query/experem/ExpeRemQuery.h"

#include OATPP_CODEGEN_BEGIN(ApiController)

class ExperemController : public oatpp::web::server::api::ApiController
{
	// 2 定义控制器访问入口
	API_ACCESS_DECLARE(ExperemController);
	// 3 定义接口
public:
	// 3.1 定义查询接口描述
	ENDPOINT_INFO(queryAll) {
		// 定义接口描述和响应格式
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("experem.get.summary"), ExpeRemPageJsonVO::Wrapper);
		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 定义其他查询参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "pId", ZH_WORDS_GETTER("experem.field.pId"), "3231212", false);
		API_DEF_ADD_QUERY_PARAMS(String, "name", ZH_WORDS_GETTER("experem.field.name"), "hhh", false);
		API_DEF_ADD_QUERY_PARAMS(String, "tel", ZH_WORDS_GETTER("experem.field.tel"), "121323232", false);
		API_DEF_ADD_QUERY_PARAMS(String, "logColumn", ZH_WORDS_GETTER("experem.field.logColumn"), "Water", false);
	}
	// 3.2 定义查询接口处理
	ENDPOINT(API_M_GET, "/experem", queryAll, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数为Query领域模型
		API_HANDLER_QUERY_PARAM(query, ExpeRemQuery, queryParams);
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execQueryAll(query));
	}
	// 3.1 定义导出接口描述
	ENDPOINT_INFO(exportAll) {
		// 定义通用描述
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("experem.export.summary"), oatpp::Void);
		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 定义其他查询参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "itName", ZH_WORDS_GETTER("experem.field.itName"), "li ming", false);
		API_DEF_ADD_QUERY_PARAMS(String, "type", ZH_WORDS_GETTER("experem.field.type"), "N", false);
		API_DEF_ADD_QUERY_PARAMS(String, "downLoader", ZH_WORDS_GETTER("experem.field.downLoader"), "N", false);
		API_DEF_ADD_QUERY_PARAMS(String, "downloadTime", ZH_WORDS_GETTER("experem.field.downloadTime"), "N", false);
		API_DEF_ADD_QUERY_PARAMS(String, "status", ZH_WORDS_GETTER("experem.field.status"), "N", false);
		API_DEF_ADD_QUERY_PARAMS(String, "note", ZH_WORDS_GETTER("experem.field.note"), "N", false);
		API_DEF_ADD_QUERY_PARAMS(String, "operation", ZH_WORDS_GETTER("experem.field.operation"), "N", false);
	}
	// 3.2 定义导出接口处理
	ENDPOINT(API_M_GET, "/experem-export", exportAll, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数为Query领域模型
		API_HANDLER_QUERY_PARAM(userQuery, ExpeRemQuery, queryParams);
		// 呼叫执行函数响应结果
		return execExportAll(userQuery);
	}
private: 
	// 3.3 演示分页查询数据
	ExpeRemPageJsonVO::Wrapper execQueryAll(const ExpeRemQuery::Wrapper& query);
	// 3.3 演示导出数据
	std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse> execExportAll(const ExpeRemQuery::Wrapper& query);
};

#endif // !_EXPEREMCONTROLLER_H_
