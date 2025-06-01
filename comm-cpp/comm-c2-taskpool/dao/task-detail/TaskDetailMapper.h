#pragma once
/*
 Copyright Zero One Star. All rights reserved.

 @Author: awei
 @Date: 2022/10/25 14:21:55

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
#ifndef _TASKDETAIL_MAPPER_
#define _TASKDETAIL_MAPPER_

#include "Mapper.h"
#include "../../domain/do/task-detail/TaskDetailDO.h"

/**
 * 工单详情字段匹配映射
 */
class TaskDetailGetMapper : public Mapper<TaskDetailGetDO>
{
public:
	TaskDetailGetDO mapper(ResultSet* resultSet) const override
	{
		TaskDetailGetDO data;
		data.setRepairId(resultSet->getString(1));
		data.setRepairType(resultSet->getString(2));
		data.setRepairTypeTxt(resultSet->getString(3));
		data.setRepairName(resultSet->getString(4));
		data.setTel(resultSet->getString(5));
		data.setRepairObjName(resultSet->getString(6));
		data.setAppointmentTime(resultSet->getString(7));
		data.setState(resultSet->getString(8));
		data.setStateTxt(resultSet->getString(9));
		data.setContext(resultSet->getString(10));
		data.setCreateTime(resultSet->getString(11));
		return data;
	}
};

/**
 * 工单详情字段匹配映射-创建智能指针对象
 */
class PtrTaskDetailGetMapper : public Mapper<PtrTaskDetailGetDO>
{
public:
	PtrTaskDetailGetDO mapper(ResultSet* resultSet) const override
	{
		auto data = std::make_shared<TaskDetailGetDO>();
		data->setRepairId(resultSet->getString(1));
		data->setRepairType(resultSet->getString(2));
		data->setRepairTypeTxt(resultSet->getString(3)); // 添加 repairTypeTxt 字段映射
		data->setRepairName(resultSet->getString(4));
		data->setTel(resultSet->getString(5));
		data->setRepairObjName(resultSet->getString(6));
		data->setAppointmentTime(resultSet->getString(7));
		data->setState(resultSet->getString(8));
		data->setStateTxt(resultSet->getString(9)); // 添加 stateTxt 字段映射
		data->setContext(resultSet->getString(10));
		data->setCreateTime(resultSet->getString(11));
		return data;
	}
};



#endif // !_TASKDETAIL_MAPPER_