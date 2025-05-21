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
#include "TellRepairController.h"
#include "../../service/tell-repair/TellRepairService.h"
#include "../ApiDeclarativeServicesHelper.h"
#include "ExcelComponent.h"
#include "SimpleDateTimeFormat.h"

TellRepairPageJsonVO::Wrapper TellRepairController::execQuery(const TellRepairQuery::Wrapper& query)
{
	auto jvo = TellRepairPageJsonVO::createShared();
	return jvo;
}

TellRepairJsonVO::Wrapper TellRepairController::execQueryById(const String& id)
{
	auto jvo = TellRepairJsonVO::createShared();
	return jvo;
}

StringJsonVO::Wrapper TellRepairController::execAdd(const TellRepairAddDTO::Wrapper& dto, const PayloadDTO& payload)
{
	auto jvo = StringJsonVO::createShared();
	return jvo;
}

StringJsonVO::Wrapper TellRepairController::execModify(const TellRepairDTO::Wrapper& dto, const PayloadDTO& payload)
{
	auto jvo = StringJsonVO::createShared();
	return jvo;
}

ListJsonVO<String>::Wrapper TellRepairController::execRemove(const List<String>& ids)
{
	auto jvo = ListJsonVO<String>::createShared();
	return jvo;
}

//TellRepairPageJsonVO::Wrapper TellRepairController::execQueryAll(const TellRepairQuery::Wrapper& query, const PayloadDTO& payload)
//{
//	return TellRepairPageDTO::createShared();
//}
