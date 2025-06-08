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
#ifndef _OUTHOUSE_CONTROLLER_
#define _OUTHOUSE_CONTROLLER_

#include "domain/vo/BaseJsonVO.h"
#include "domain/query/OutHouse/OutHouseQuery.h"
#include "domain/dto/OutHouse/OutHouseDTO.h"
#include "domain/vo/OutHouse/OutHouseVO.h"

#include OATPP_CODEGEN_BEGIN(ApiController)

class OutHouseController : public oatpp::web::server::api::ApiController
{
	// 定义控制器访问入口
	API_ACCESS_DECLARE(OutHouseController);
public:
	// 定义修改接口描述
	API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("OutHouse.put.summary"), OutHouse, StringJsonVO::Wrapper);
	// 定义修改接口处理
	API_HANDLER_ENDPOINT_AUTH(API_M_PUT, "/ikun", OutHouse, BODY_DTO(OutHouseDTO::Wrapper, dto), execModifyOutHouse(dto, authObject->getPayload()));
private: // 定义执行函数
	// 执行修改数据
	StringJsonVO::Wrapper execModifyOutHouse(const OutHouseDTO::Wrapper& dto, const PayloadDTO& payload);
	//oatpp::data::mapping::type::DTOWrapper<StringJsonVO> execModifyOutHouse(const oatpp::data::mapping::type::DTOWrapper<OutHouseDTO>& dto,const PayloadDTO& payload);
};

#include OATPP_CODEGEN_END(ApiController)
#endif

