#pragma once

#ifndef _CONTRACTPAYCONTROLLER_H_
#define _CONTRACTPAYCONTROLLER_H_


#include "domain/vo/BaseJsonVO.h"
#include "domain/dto/contractpay/ContractpayDTO.h"
#include "domain/query/contractpay/ContractpayQuery.h"
#include "domain/vo/contractpay/ContractpayVO.h"
#include "ApiHelper.h"
#include "Macros.h"
#include "ServerInfo.h"

#include OATPP_CODEGEN_BEGIN(ApiController)

class ContractpayController : public oatpp::web::server::api::ApiController {
	// 定义控制器访问入口
	API_ACCESS_DECLARE(ContractpayController);
public: // 定义接口
	// 1.获取合同费用列表
	// 查询接口描述
	ENDPOINT_INFO(queryContractpay) {
		// 接口描述
		info->summary = ZH_WORDS_GETTER("contractpay.get.query");
		// 接口参数
		API_DEF_ADD_PAGE_PARAMS();
		// 接口返回参数
		API_DEF_ADD_RSP_JSON_WRAPPER(StringJsonVO);
		// 定义其他查询参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "contractpay_code", ZH_WORDS_GETTER("contractpay.field.code"), "", false);
		API_DEF_ADD_QUERY_PARAMS(String, "contractpay_name", ZH_WORDS_GETTER("contractpay.field.name"), "", false);
		API_DEF_ADD_QUERY_PARAMS(String, "contractpay_type", ZH_WORDS_GETTER("contractpay.field.type"), "", false);
	}
	// 查询接口端点
	ENDPOINT(API_M_GET, "/contractpay-query", queryContractpay, QUERIES(QueryParams, queryParams)) {
		// 解析查询参数
		API_HANDLER_QUERY_PARAM(query, ContractpayQuery, queryParams);
		// 响应结果
		API_HANDLER_RESP_VO(execQueryContractpay(query));
	}

	// 2.1.创建合同费用接口描述
	ENDPOINT_INFO(addContractpay) {
		// 接口描述
		info->summary = ZH_WORDS_GETTER("contractpay.post.add");
		info->addSecurityRequirement("bearer_auth"); // 添加安全认证, 否则会报错
		// 接口参数
		API_DEF_ADD_PAGE_PARAMS();
		// 接口返回参数
		API_DEF_ADD_RSP_JSON_WRAPPER(StringJsonVO);
	}
	// 2.2 创建合同费用接口端点
	ENDPOINT(API_M_POST, "/contractpay-add", addContractpay, BODY_DTO(ContractpayAddDTO::Wrapper, dto), API_HANDLER_AUTH_PARAME) {
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execAddContractpay(dto, authObject->getPayload()));
	}

private: // 定义接口执行函数
	// 1.获取合同费用列表
	StringJsonVO::Wrapper execQueryContractpay(const ContractpayQuery::Wrapper& query);
	// 2.创建合同费用
	StringJsonVO::Wrapper execAddContractpay(const ContractpayAddDTO::Wrapper& dto, const PayloadDTO& payload);
};

#include OATPP_CODEGEN_END(ApiController)


#endif // !_CONTRACTPAYCONTROLLER_H_
