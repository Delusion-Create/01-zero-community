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

#include "domain/GlobalInclude.h"
#include "domain/vo/BaseJsonVO.h"
#include "domain/do/meterwater/WaterMeterDo.h"
#include "domain/query/meterwater/WaterMeterQuery.h"
#include "domain/dto/meterwater/WaterMeterDTO.h"
#include "domain/vo/meterwater/WaterMeterVO.h"



// 0 定义API控制器使用宏
#include OATPP_CODEGEN_BEGIN(ApiController) //<- Begin Codegen

/**
 * 水电抄表控制器
 */
class WaterMeterController : public oatpp::web::server::api::ApiController // 1 继承控制器
{
	// 定义控制器访问入口
	API_ACCESS_DECLARE(WaterMeterController);
	// 定义接口
public:
	// 定义查询水电抄表接口描述
	ENDPOINT_INFO(queryMeter) {
		// 定义接口通用信息
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("get.summary"), WaterMeterPageJsonVO::Wrapper);
		// 定义分页查询参数描述
		API_DEF_ADD_PAGE_PARAMS();
		// 定义其他查询参数描述
		API_DEF_ADD_QUERY_PARAMS(String, "water_id", ZH_WORDS_GETTER("watermeter.meterid"), "102025051598760067", false);
		API_DEF_ADD_QUERY_PARAMS(String, "meter_type", ZH_WORDS_GETTER("watermeter.metertype"), "", false);
		API_DEF_ADD_QUERY_PARAMS(String, "obj_name", ZH_WORDS_GETTER("watermeter.roomid"), "1-1-101", false);
	}
	// 定义分页查询水电抄表接口处理
	API_HANDLER_ENDPOINT_QUERY_AUTH(API_M_GET, "/c4-watermeter/query-page", queryMeter, WaterMeterQuery, executeQueryMeter(query));


	// 定义删除水电抄表接口描述
	ENDPOINT_INFO(removeMeter) {
		API_DEF_ADD_TITLE(ZH_WORDS_GETTER("remove.summary"));
		API_DEF_ADD_AUTH();
		API_DEF_ADD_RSP_JSON_WRAPPER(StringJsonVO);
	}
	// 定义删除水电抄表接口处理
	ENDPOINT("DELETE", "/c4-watermeter/remove-meter", removeMeter, BODY_DTO(WaterMeterDeleteDTO::Wrapper, dto), API_HANDLER_AUTH_PARAME) {
		API_HANDLER_RESP_VO(executeRemoveMeter(dto, authObject->getPayload()));
	}

	// 定义修改水电抄表接口描述
	API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("put.summary"), modifyMeter, StringJsonVO::Wrapper);
	// 定义修改水电抄表接口处理
	API_HANDLER_ENDPOINT_AUTH(API_M_PUT, "/c4-watermeter/modify-meter", modifyMeter, BODY_DTO(WaterMeterDTO::Wrapper, dto), executeModifyMeter(dto, authObject->getPayload()));


	// 定义新增水电抄表接口描述
	ENDPOINT_INFO(addMeter) {
		// 定义接口通用信息
		API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("add.summary"), StringJsonVO::Wrapper);
		// 定义默认授权参数
		API_DEF_ADD_AUTH();
	}
	// 定义新增水电抄表接口处理
	ENDPOINT(API_M_POST, "/c4-watermeter/add-meter", addMeter, BODY_DTO(WaterMeterAddDTO::Wrapper, dto), API_HANDLER_AUTH_PARAME) {
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(executeAddMeter(dto, authObject->getPayload()));
	}


private:
	// 查询数据
	WaterMeterPageJsonVO::Wrapper executeQueryMeter(const WaterMeterQuery::Wrapper& query);
	// 删除抄表
	StringJsonVO::Wrapper executeRemoveMeter(const WaterMeterDeleteDTO::Wrapper& dto, const PayloadDTO& payload);
	// 修改抄表
	StringJsonVO::Wrapper executeModifyMeter(const WaterMeterDTO::Wrapper& dto, const PayloadDTO& payload);
	// 添加抄表
	StringJsonVO::Wrapper executeAddMeter(const WaterMeterAddDTO::Wrapper& dto, const PayloadDTO& payload);
};

// 0 取消API控制器使用宏
#include OATPP_CODEGEN_END(ApiController) //<- End Codegen
#endif // _WATERMETERCONTROLLER_H_