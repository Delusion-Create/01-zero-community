/*
 Copyright Zero One Star. All rights reserved.

 @Author: awei
 @Date: 2022/10/25 10:58:42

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
#include "stdafx.h"
#include "HouseController.h"
#include "../../service/house/HouseService.h"
#include "../ApiDeclarativeServicesHelper.h"
#include "ExcelComponent.h"
#include "SimpleDateTimeFormat.h"


//HouseJsonVO::Wrapper HouseController::execQueryByroom_id(const String& room_id)
//{
//	// 定义返回数据对象
//	auto jvo = HouseJsonVO::createShared();
//
//	// 参数校验
//	// 非空校验
//	if (!room_id)
//	{
//		jvo->init(nullptr, RS_PARAMS_INVALID);
//		return jvo;
//	}
//
//	// 定义一个Service
//	HouseService service;
//	// 执行数据新增
//	auto res = service.getHouseByroom_id(room_id.getValue({}));
//	jvo->success(res);
//
//	//响应结果
//	return jvo;
//}

StringJsonVO::Wrapper HouseController::execAddHouse(const HouseAddDTO::Wrapper& dto, const PayloadDTO& payload)
{
	// 定义返回数据对象
	auto jvo = StringJsonVO::createShared();
	// 参数校验
	// 非空校验
	if (!dto->room_num || !dto->unit_id || !dto->built_up_area )
	{
		jvo->init(nullptr, RS_PARAMS_INVALID);
		return jvo;
	}
	// 有效值校验
	/*if (dto->roomNum < 0 || dto->unitId < 0 || dto->builtUpArea < 0) 
		jvo->init(nullptr, RS_PARAMS_INVALID);
		return jvo;
	}*/

	//// 定义一个Service
	HouseService service;
	//// 执行数据新增
	dto->setPayload(&payload);
	std::string room_id = service.saveData(dto);
	if (room_id != "") {
		jvo->success(room_id);
	}
	else
	{
		jvo->fail("");
	}
	//响应结果
	return jvo;
}

StringJsonVO::Wrapper HouseController::execModifyHouse(const HouseDTO::Wrapper& dto, const PayloadDTO& payload)
{
	// 定义返回数据对象
	auto jvo = StringJsonVO::createShared();
	// 参数校验
	if (!dto->room_id)
	{
		jvo->init(nullptr, RS_PARAMS_INVALID);
		return jvo;
	}
	// 定义一个Service
	HouseService service;
	// 执行数据修改
	dto->setPayload(&payload);
	if (service.updateData(dto)) {
		jvo->success(dto->room_id);
	}
	else
	{
		jvo->fail(dto->room_id);
	}
	// 响应结果
	return jvo;
}

ListJsonVO<String>::Wrapper HouseController::execRemoveHouse(const List<String>& room_id)
{
	// 定义返回数据对象
	auto jvo = ListJsonVO<String>::createShared();
	// 参数校验
	if (room_id->empty())
	{
		jvo->init(nullptr, RS_PARAMS_INVALID);
		return jvo;
	}
	 //定义一个Service
	HouseService service;
	// 执行数据删除
	if (service.removeHouse(room_id)) {
		jvo->success(room_id);
	}
	else
	{
		jvo->fail(nullptr);
	}
	// 响应结果
	return jvo;
}
