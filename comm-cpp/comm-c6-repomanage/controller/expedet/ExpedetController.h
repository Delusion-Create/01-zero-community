#pragma once
#ifndef _TESTCONTROLLER_H_
#define _TESTCONTROLLER_H_

#include "../../domain/GlobalInclude.h"
#include "../../domain/vo/expedet/ExpeDetVO.h"
#include "../../domain/query/expedet/ExpeDetQuery.h"
#include "../../domain/dto/expedet/ExpeDetDTO.h"

#include OATPP_CODEGEN_BEGIN(ApiController)

class ExpedetController : public oatpp::web::server::api::ApiController
{
	//定义控制器访问入口
	API_ACCESS_DECLARE(ExpedetController);
public: // 定义接口
	//定义查询接口
	ENDPOINT_INFO(queryAll) {
		//定义接口描述和相应格式
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("expedet.get.summary"), CostStatePageJsonVO::Wrapper);

		API_DEF_ADD_PAGE_PARAMS();

		// 定义其他查询参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "startTime", ZH_WORDS_GETTER("expedet.field.startTime"), "startTime", false);
		API_DEF_ADD_QUERY_PARAMS(String, "endTime", ZH_WORDS_GETTER("expedet.field.endTime"), "endTime", false);
		API_DEF_ADD_QUERY_PARAMS(String, "options", ZH_WORDS_GETTER("expedet.field.options"), "A1-0-01/aaaaa(13412345678)/A999999", false);
		//API_DEF_ADD_QUERY_PARAMS(String, "HourseID", ZH_WORDS_GETTER("expedet.field.HourseID"), "A1-0-02", false);
		//API_DEF_ADD_QUERY_PARAMS(String, "ContractName", ZH_WORDS_GETTER("expedet.field.ContractName"), "213213123(21321312312)	", false);
		API_DEF_ADD_QUERY_PARAMS(String, "ProprietorName", ZH_WORDS_GETTER("expedet.field.ProprietorName"), "aaaaa(13412345678)", false);
		//API_DEF_ADD_QUERY_PARAMS(String, "PlateNumber", ZH_WORDS_GETTER("expedet.field.PlateNumber"), "A999999", false);
		API_DEF_ADD_QUERY_PARAMS(String, "PhoneNumber", ZH_WORDS_GETTER("expedet.field.PhoneNumber"), "1008611", false);

	}
	// 定义查询接口处理
	ENDPOINT(API_M_GET, "/reportmanage/expedet/expedetQuery", queryAll, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数为Query领域模型
		API_HANDLER_QUERY_PARAM(query, CostStateQuery, queryParams);
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execQueryAll(query));
	}

	//定义导出接口
	// 3.1 定义导出接口描述
	ENDPOINT_INFO(expedetExport) {
		// 定义通用描述
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("expedet.export.summary"), Void);
		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 定义其他查询参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "startTime", ZH_WORDS_GETTER("expedet.field.startTime"), "startTime", false);
		API_DEF_ADD_QUERY_PARAMS(String, "endTime", ZH_WORDS_GETTER("expedet.field.endTime"), "endTime", false);
		API_DEF_ADD_QUERY_PARAMS(String, "HourseID", ZH_WORDS_GETTER("expedet.field.HourseID"), "A1-0-02", false);
		API_DEF_ADD_QUERY_PARAMS(String, "ContractName", ZH_WORDS_GETTER("expedet.field.ContractName"), "213213123(21321312312)	", false);
		API_DEF_ADD_QUERY_PARAMS(String, "ProprietorName", ZH_WORDS_GETTER("expedet.field.ProprietorName"), "aaaaa(13412345678)", false);
		API_DEF_ADD_QUERY_PARAMS(String, "PlateNumber", ZH_WORDS_GETTER("expedet.field.PlateNumber"), "A999999", false);

	}
	// 3.2 定义导出接口处理
	ENDPOINT(API_M_GET, "/reportmanage/expedet/expedetExport", expedetExport, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数为Query领域模型
		API_HANDLER_QUERY_PARAM(query, CostStateQuery, queryParams);
		// 呼叫执行函数响应结果
		return execExportAll(query);
	}


private: //定义接口执行函数
	//查询接口执行函数
	CostStatePageJsonVO::Wrapper execQueryAll(const CostStateQuery::Wrapper& query);

	//导出接口执行函数
	std::shared_ptr<OutgoingResponse> execExportAll(const CostStateQuery::Wrapper& query);
};

#include OATPP_CODEGEN_END(ApiController)

#endif


