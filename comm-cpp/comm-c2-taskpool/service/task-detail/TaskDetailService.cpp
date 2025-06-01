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
	ZO_STAR_DOMAIN_DO_TO_DTO_1(dto, res, repairId, RepairId, repairType, RepairType, repairTypeTxt, RepairTypeTxt, repairName, RepairName, tel, Tel, repairObjName, RepairObjName, appointmentTime, AppointmentTime, state, State, stateTxt, StateTxt, context, Context, createTime, CreateTime);

	//组装超时时间
	{
		std::tm tm = {};
		std::istringstream ss(dto->appointmentTime ? dto->appointmentTime->c_str() : "");
		ss >> std::get_time(&tm, "%Y-%m-%d %H:%M:%S");
		if (!ss.fail())
		{
			std::time_t t = std::mktime(&tm);
			t += 24 * 60 * 60; 
			std::tm *timeout_tm = std::localtime(&t);
			char buf[20];
			std::strftime(buf, sizeof(buf), "%Y-%m-%d %H:%M:%S", timeout_tm);
			dto->timeoutTime = buf;
		}
		else
		{
			dto->timeoutTime = "";
		}
	}

	// 组装提单时长
	{
		std::tm tm = {};
		std::istringstream ss(dto->createTime ? dto->createTime->c_str() : "");
		ss >> std::get_time(&tm, "%Y-%m-%d %H:%M:%S");
		if (!ss.fail())
		{
			std::time_t create = std::mktime(&tm);
			std::time_t now = std::time(nullptr);
			long diff = static_cast<long>(difftime(now, create));
			dto->time = std::to_string(diff);
		}
		else
		{
			dto->time = "";
		}
	}

	return dto;
}
