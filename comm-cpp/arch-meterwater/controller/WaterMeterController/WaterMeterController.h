#pragma once
/*
 Copyright Zero One Star. All rights reserved.

 @Author: awei
 @Date: 2022/10/25 0:27:04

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
#ifndef _WATERMETERCONTROLLER_H_
#define _WATERMETERCONTROLLER_H_

#include "domain/vo/BaseJsonVO.h"
#include "domain/query/WaterMeterQuery.h"
#include "domain/dto/WaterMeterDTO.h"
#include "domain/vo/WaterMeterVO.h"

// 0 定义API控制器使用宏
#include OATPP_CODEGEN_BEGIN(ApiController) //<- Begin Codegen

/**
 * 水电抄表控制器
 */
class WaterMeterController : public oatpp::web::server::api::ApiController // 1 继承控制器
{
	// 2 定义控制器访问入口
	API_ACCESS_DECLARE(WaterMeterController);
	// 3 定义接口
public:
	// 3.1 定义查询水电抄表接口描述
	ENDPOINT_INFO(queryMeter) {
		// 定义接口通用信息
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("get.summary"), WaterMeterPageJsonVO::Wrapper);
		// 定义响应参数格式
		API_DEF_ADD_RSP_JSON_WRAPPER(WaterMeterPageJsonVO);
		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 定义其他查询参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "meterid", ZH_WORDS_GETTER("watermeter.meterid"), "102025051598760067", false);
		API_DEF_ADD_QUERY_PARAMS(String, "metertype", ZH_WORDS_GETTER("watermeter.metertype"), "xxx", false);
		API_DEF_ADD_QUERY_PARAMS(String, "roomid", ZH_WORDS_GETTER("watermeter.roomid"), "1-1-101", false);	
	}
	// 3.2 定义分页查询水电抄表接口处理
	API_HANDLER_ENDPOINT_QUERY_AUTH(API_M_GET, "/watermeter/query-page", queryMeter, WaterMeterQuery, executeQueryMeter(query));

private:
	// 3.3 演示分页查询数据
	WaterMeterPageJsonVO::Wrapper executeQueryMeter(const WaterMeterQuery::Wrapper& query);
	
};

// 0 取消API控制器使用宏
#include OATPP_CODEGEN_END(ApiController) //<- End Codegen
#endif // _WATERMETERCONTROLLER_H_