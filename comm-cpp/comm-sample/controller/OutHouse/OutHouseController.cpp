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
#include "OutHouseController.h"
#include "../../service/OutHouse/OutHouseService.h"
#include "../ApiDeclarativeServicesHelper.h"
#include "ExcelComponent.h"
#include "SimpleDateTimeFormat.h"

StringJsonVO::Wrapper OutHouseController::execModifyOutHouse(const OutHouseDTO::Wrapper& dto, const PayloadDTO& payload)
{
	// 定义返回数据对象
	auto jvo = StringJsonVO::createShared();


	return jvo;
}

//oatpp::data::mapping::type::DTOWrapper<StringJsonVO>
//OutHouseController::execModifyOutHouse(
//    const oatpp::data::mapping::type::DTOWrapper<OutHouseDTO>& dto,
//    const PayloadDTO& payload
//) {
//    auto jvo = StringJsonVO::createShared();
//    
//    return jvo;
//}