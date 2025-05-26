#pragma once
#ifndef _OWNER_MAPPER_
#define _OWNER_MAPPER_

#include "Mapper.h"
#include "domain/do/owner/OwnerDO.h"

/**
 * 示例表字段匹配映射
 */
class OwnerMapper : public Mapper<OwnerDO>
{
public:
	OwnerDO mapper(ResultSet* resultSet) const override
	{
		OwnerDO data;
		data.setOwnerId(resultSet->getString(1));
		data.setName(resultSet->getString(2));
		data.setSex(resultSet->getString(3));
		data.setAge(resultSet->getInt(4));
		data.setIdCard(resultSet->getString(5));
		data.setPhone(resultSet->getInt(6));
		return data;
	}
};

/**
 * 示例表字段匹配映射-创建智能指针对象
 */
class PtrOwnerMapper : public Mapper<PtrOwnerDO>
{
public:
	PtrOwnerDO mapper(ResultSet* resultSet) const override
	{
		auto data = std::make_shared<OwnerDO>();
		data->setOwnerId(resultSet->getString(1));
		data->setName(resultSet->getString(2));
		data->setSex(resultSet->getString(3));
		data->setAge(resultSet->getInt(4));
		data->setIdCard(resultSet->getString(5));
		data->setPhone(resultSet->getInt(6));
		return data;
	}
};

#endif // !_SAMPLE_MAPPER_