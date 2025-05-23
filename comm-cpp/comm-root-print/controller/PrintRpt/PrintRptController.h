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
#include "domain/vo/PrintRpt/PrintRptVO.h"
#include "domain/query/PrintRpt/PrintRptQuery.h"
#include "domain/dto/PrintRpt/PrintRptDTO.h"

#include OATPP_CODEGEN_BEGIN(ApiController)

/**
 * 打印预存收据控制器
 */
class PrintRptController : public oatpp::web::server::api::ApiController // 继承控制器
{
	// 定义控制器访问入口
	API_ACCESS_DECLARE(PrintRptController);
public: // 定义接口
	ENDPOINT_INFO(queryPrintRpt) {
		// 定义接口标题
		API_DEF_ADD_TITLE(ZH_WORDS_GETTER("PrintRpt.post.summary"));
		// 定义默认授权参数
		API_DEF_ADD_AUTH();
		// 定义响应参数格式
		API_DEF_ADD_RSP_JSON_WRAPPER(StringJsonVO);
	}
	// 定义创建接口处理
	ENDPOINT(API_M_POST, "/PrintRpt/modify-dayin", queryPrintRpt, BODY_DTO(PrintRptAddDTO::Wrapper, dto), API_HANDLER_AUTH_PARAME) {
		// 呼叫执行函数响应接口
		API_HANDLER_RESP_VO(execAddPrintRpt(dto, authObject->getPayload()));
	}
private:
	StringJsonVO::Wrapper execAddPrintRpt(const PrintRptAddDTO::Wrapper& dto, const PayloadDTO& payload);
};

#include OATPP_CODEGEN_END(ApiController)
#endif