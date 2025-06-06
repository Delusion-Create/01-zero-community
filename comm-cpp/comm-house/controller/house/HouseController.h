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
    //// 3.1 定义ID查询接口描述
    //ENDPOINT_INFO(queryHouseByroom_id) {
    //    // 定义通用描述
    //    API_DEF_ADD_COMMON_AUTH(ZH_WORDS_GETTER("house.query-by-id.summary"), HouseJsonVO::Wrapper);
    //    // 定义参数描述
    //    API_DEF_ADD_QUERY_PARAMS(String, "room_id", ZH_WORDS_GETTER("house.field.id"), "d934050a8bb373e8f8eed0bf7507ec17", true);
    //}
    //// 3.2 定义ID查询接口处理
    //API_HANDLER_ENDPOINT_AUTH(API_M_GET, "/house/query-by-roomid", queryHouseByroom_id, QUERY(String, room_id), execQueryByroom_id(room_id));

	// 3.1 定义新增接口描述
	ENDPOINT_INFO(addHouse) {
		// 定义接口标题
		API_DEF_ADD_TITLE(ZH_WORDS_GETTER("house.controller.add.summary"));
		// 定义默认授权参数（可选定义，如果定义了，下面ENDPOINT里面需要加入API_HANDLER_AUTH_PARAME）
		API_DEF_ADD_AUTH();
		// 定义响应参数格式
		API_DEF_ADD_RSP_JSON_WRAPPER(StringJsonVO);
	}
	// 3.2 定义新增接口处理
	ENDPOINT(API_M_POST, "/add-house", addHouse, BODY_DTO(HouseAddDTO::Wrapper, dto), API_HANDLER_AUTH_PARAME) {
		// 呼叫执行函数响应结果
		API_HANDLER_RESP_VO(execAddHouse(dto, authObject->getPayload()));
	}

	// 3.1 定义修改接口描述
	API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("house.controller.update.summary"), modifyHouse, StringJsonVO::Wrapper);
	// 3.2 定义修改接口处理
	API_HANDLER_ENDPOINT_AUTH(API_M_PUT, "/modify-house", modifyHouse, BODY_DTO(HouseDTO::Wrapper, dto), execModifyHouse(dto, authObject->getPayload()));


    // 3.1 定义删除接口描述
    API_DEF_ENDPOINT_INFO_AUTH(ZH_WORDS_GETTER("house.controller.delete.summary"), removeHouse, ListJsonVO<String>::Wrapper);
    // 3.2 定义删除接口处理
    API_HANDLER_ENDPOINT_AUTH(API_M_DEL, "/delete-house", removeHouse, BODY_DTO(List<String>, room_id), execRemoveHouse(room_id));

private:
    // 3.3 演示ID查询数据
    //HouseJsonVO::Wrapper execQueryByroom_id(const String& room_id);
	// 3.3 演示新增数据
	StringJsonVO::Wrapper execAddHouse(const HouseAddDTO::Wrapper& dto, const PayloadDTO& payload);
	// 3.3 演示修改数据
	StringJsonVO::Wrapper execModifyHouse(const HouseDTO::Wrapper& dto, const PayloadDTO& payload);
	// 3.3 演示删除数据
    // 3.3 演示删除数据
    ListJsonVO<String>::Wrapper execRemoveHouse(const List<String>& room_id);

};


#include OATPP_CODEGEN_END(ApiController)
#endif // _DELETE_HOUSE_CONTROLLER_