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
#ifndef _PRINTSLIP_CONTROLLER_H_
#define _PRINTSLIP_CONTROLLER_H_

#include "domain/vo/BaseJsonVO.h"
#include "domain/vo/PrintSlip/PrintSlipVO.h"
#include "domain/query/PrintSlip/PrintSlipQuery.h"
#include "domain/dto/PrintSlip/PrintSlipDTO.h"

#include OATPP_CODEGEN_BEGIN(ApiController)

/**
 * 打印预存小票控制器
 */
class PrintSlipController : public oatpp::web::server::api::ApiController
{
	// 定义控制器访问入口
	API_ACCESS_DECLARE(PrintSlipController);
public: // 定义接口
	ENDPOINT_INFO(queryPrintSlip) {
		// 定义接口标题
		API_DEF_ADD_TITLE(ZH_WORDS_GETTER("PrintSlip.post.summary"));
		// 定义默认授权参数
		API_DEF_ADD_AUTH();
		// 定义响应参数格式
		API_DEF_ADD_RSP_JSON_WRAPPER(StringJsonVO);
	}
	// 定义创建接口处理
	ENDPOINT(API_M_POST, "/PrintSlip/modify-dayin", queryPrintSlip, BODY_DTO(PrintSlipAddDTO::Wrapper, dto), API_HANDLER_AUTH_PARAME) {
		// 呼叫执行函数响应接口
		API_HANDLER_RESP_VO(execAddPrintSlip(dto, authObject->getPayload()));
	}
private:
	StringJsonVO::Wrapper execAddPrintSlip(const PrintSlipAddDTO::Wrapper& dto, const PayloadDTO& payload);
};

#include OATPP_CODEGEN_END(ApiController)
#endif