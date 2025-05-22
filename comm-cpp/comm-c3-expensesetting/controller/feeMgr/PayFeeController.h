#pragma once
/*
 Copyright Zero One Star. All rights reserved.

 @Author: awei
 @Date: 2025/05/17 20:01:27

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
#ifndef _PAYFEECONTROLLER_H_
#define _PAYFEECONTROLLER_H_

#include "domain/vo/PayFeeVO.h"
#include "domain/dto/PayFeeDTO.h"
#include "domain/query/PayFeeQuery.h"
#include "domain/vo/BaseJsonVO.h"

#include OATPP_CODEGEN_BEGIN(ApiController)

class PayFeeController : public oatpp::web::server::api::ApiController
{
	// 定义控制器访问入口
	API_ACCESS_DECLARE(PayFeeController);
public: // 定义接口

	// 定义查询用户菜单接口端点描述
	API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("pay-fee.get.getItem"), queryChargeItem, ChargeItemJsonVO::Wrapper);
	// 定义查询用户菜单接口端点处理				authObject->getPayload()
	API_HANDLER_ENDPOINT_NOPARAM_AUTH(API_M_GET, "/pay-fee/query-fee-item", queryChargeItem, execQueryChargeItem())

	// 3.1 定义分页查询接口描述
	ENDPOINT_INFO(queryAll) {
		// 定义接口描述和响应格式
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("pay-fee.get.summary"), PayFeePageJsonVO::Wrapper);
		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 定义其他查询参数描述

		API_DEF_ADD_QUERY_PARAMS(String, "configId", ZH_WORDS_GETTER("pay-fee.field.configId"), "", false);
		API_DEF_ADD_QUERY_PARAMS(String, "feeName", ZH_WORDS_GETTER("pay-fee.field.feeItem"), "", false);
		API_DEF_ADD_QUERY_PARAMS(String, "costId", ZH_WORDS_GETTER("pay-fee.field.costId"), "", false);
		API_DEF_ADD_QUERY_PARAMS(String, "payType", ZH_WORDS_GETTER("pay-fee.field.payType"), "", false);
		API_DEF_ADD_QUERY_PARAMS(String, "deductFrom", ZH_WORDS_GETTER("pay-fee.field.deductFrom"), "", false);
	}
	// 3.2 定义分页查询接口处理
	ENDPOINT(API_M_GET, "/pay-fee/query-all", queryAll, QUERIES(QueryParams, queryParams), API_HANDLER_AUTH_PARAME) {
		// 解析查询参数为Query领域模型
		API_HANDLER_QUERY_PARAM(query, PayFeeQuery, queryParams);
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execQueryAll(query));
	}


private: // 定义接口执行函数
	// 3.3 分页查询数据
	PayFeePageJsonVO::Wrapper execQueryAll(const PayFeeQuery::Wrapper& query);
	//						const PayloadDTO& payload
	ChargeItemJsonVO::Wrapper execQueryChargeItem();
};
#include OATPP_CODEGEN_END(ApiController)

#endif // !_PAYFEECATALOGCONTROLLER_H_
