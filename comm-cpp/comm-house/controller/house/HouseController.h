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
#ifndef _DELETE_HOUSE_CONTROLLER_
#define _DELETE_HOUSE_CONTROLLER_

#include "domain/vo/BaseJsonVO.h"
#include "domain/query/house/HouseQuery.h"
#include "domain/dto/house/HouseDTO.h"
#include "domain/vo/house/HouseVO.h"

#include OATPP_CODEGEN_BEGIN(ApiController)

/**
 * 房屋删除控制器
 */
class HouseController : public oatpp::web::server::api::ApiController
{
    API_ACCESS_DECLARE(HouseController);

public:

    // 3.1 定义删除接口描述
    API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("house.delete.summary"), removeSample, ListJsonVO<String>::Wrapper);
    // 3.2 定义删除接口处理
    API_HANDLER_ENDPOINT_AUTH(API_M_DEL, "/delete", removeSample, BODY_DTO(List<String>, roomIds), execRemoveSample(roomIds));

private:
    // 3.3 演示删除数据
    ListJsonVO<String>::Wrapper execRemoveSample(const List<String>& roomIds);
};


#include OATPP_CODEGEN_END(ApiController)
#endif // _DELETE_HOUSE_CONTROLLER_