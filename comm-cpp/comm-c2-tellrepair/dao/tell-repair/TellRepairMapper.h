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
#ifndef _TELLREPAIR_MAPPER_
#define _TELLREPAIR_MAPPER_

#include "Mapper.h"
#include "../../domain/do/tell-repair/TellRepairDO.h"

/**
 * ʾ�����ֶ�ƥ��ӳ��
 */
class TellRepairMapper : public Mapper<TellRepairDO>
{
public:
	TellRepairDO mapper(ResultSet* resultSet) const override
	{
		TellRepairDO data;
		data.setRepairId(resultSet->getString(1));
		data.setRepairObjType(resultSet->getString(2));
		data.setRepairObjName(resultSet->getString(3));
		data.setRepairType(resultSet->getString(4));
		data.setRepairName(resultSet->getString(5));
		data.setTel(resultSet->getString(6));
		data.setAppointmentTime(resultSet->getString(7));
		data.setContext(resultSet->getString(8));
		// data.setTimeoutTime(resultSet->getString(9)); // 如有timeout_time字段可放开
		data.setCreateTime(resultSet->getString(9));
		data.setState(resultSet->getString(10));
		data.setCommunityId(resultSet->getString(12));
		data.setRepairObjId(resultSet->getString(13));
		return data;
	}
};

/**
 * ʾ�����ֶ�ƥ��ӳ��-��������ָ�����
 */
class PtrTellRepairMapper : public Mapper<PtrTellRepairDO>
{
public:
	PtrTellRepairDO mapper(ResultSet* resultSet) const override
	{
		auto data = std::make_shared<TellRepairDO>();
		data->setRepairId(resultSet->getString(1));
		data->setRepairObjType(resultSet->getString(2));
		data->setRepairObjName(resultSet->getString(3));
		data->setRepairType(resultSet->getString(4));
		data->setRepairName(resultSet->getString(5));
		data->setTel(resultSet->getString(6));
		data->setAppointmentTime(resultSet->getString(7));
		data->setContext(resultSet->getString(8));
		// data->setTimeoutTime(resultSet->getString(9)); // 如有timeout_time字段可放开
		data->setCreateTime(resultSet->getString(9));
		data->setState(resultSet->getString(10));
		data->setCommunityId(resultSet->getString(12));
		data->setRepairObjId(resultSet->getString(13));
		return data;
	}
};

#endif // !_TELLREPAIR_MAPPER_