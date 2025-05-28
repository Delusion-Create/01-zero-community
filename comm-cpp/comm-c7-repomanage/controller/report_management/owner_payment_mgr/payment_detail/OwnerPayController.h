#pragma once
#ifndef _OWNERPAYCONTROLLER_H_
#define _OWNERPAYCONTROLLER_H_

#include "domain/vo/owner_payment/OwnerPaymentVO.h"
#include "domain/dto/owner_payment/OwnerPaymentDTO.h"
#include "domain/query/owner_payment/OwnerPaymentQuery.h"
#include "domain/vo/BaseJsonVO.h"


#include OATPP_CODEGEN_BEGIN(ApiController)

class OwnerPaymentController : public oatpp::web::server::api::ApiController
{
	// 定义控制器访问入口
	API_ACCESS_DECLARE(OwnerPaymentController);
public: // 定义接口
	// 3.1 定义分页查询接口描述
	ENDPOINT_INFO(queryAll) {
		// 定义接口描述和响应格式
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("owner-payment-detail.get.summary"), OwnerPaymentPageJsonVO::Wrapper);
		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 定义其他查询参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "feeTypeCd", ZH_WORDS_GETTER("owner-payment-detail.field.feeTypeCd"), "feeTypeCd", false);
		API_DEF_ADD_QUERY_PARAMS(String, "configName", ZH_WORDS_GETTER("owner-payment-detail.field.configName"), "configName", false);
		API_DEF_ADD_QUERY_PARAMS(String, "roomNum", ZH_WORDS_GETTER("owner-payment-detail.field.roomNum"), "001-1-2905", false);
		API_DEF_ADD_QUERY_PARAMS(String, "ownerName", ZH_WORDS_GETTER("owner-payment-detail.field.ownerName"), "name", false);
		API_DEF_ADD_QUERY_PARAMS(String, "pfYear", ZH_WORDS_GETTER("owner-payment-detail.field.pfYear"), "2025", false); // Int32
	}
	// 3.2 定义分页查询接口处理
	ENDPOINT(API_M_GET, "report_management/owner-payment-detail", queryAll, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数为Query领域模型
		API_HANDLER_QUERY_PARAM(query, OwnerPaymentQuery, queryParams);
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execQueryAll(query));
	}


private: // 定义接口执行函数
	// 3.3 分页查询数据
	OwnerPaymentPageJsonVO::Wrapper execQueryAll(const OwnerPaymentQuery::Wrapper& query);
};

#include OATPP_CODEGEN_END(ApiController)

#endif // !_OWNERPAYCONTROLLER_H_