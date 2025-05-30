/*
 Copyright Zero One Star. All rights reserved.

 @Author: awei
 @Date: 2022/10/25 11:13:11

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
#include "TaskDetailService.h"
#include "../../dao/task-detail/TaskDetailDAO.h"
#include "id/UuidFacade.h"
#include "SimpleDateTimeFormat.h"

TaskDetailGetDTO::Wrapper TaskDetailService::getById(std::string id)
{
	// 查询数据
	TaskDetailDAO dao;
	auto res = dao.selectById(id);

	// 没有查询到数据
	if (!res)
		return nullptr;

	// 查询到数据转换成DTO
	auto dto = TaskDetailGetDTO::createShared();
	ZO_STAR_DOMAIN_DO_TO_DTO_1(dto, res, repairId, RepairId, repairType, RepairType, repairName, RepairName, tel, Tel, repairObjName, RepairObjName, appointmentTime, AppointmentTime, state, State, context, Context);



	return dto;
}


