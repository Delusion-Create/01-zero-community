#pragma once

#ifndef _OWNEROAYMENT_MAPPER_
#define _OWNEROAYMENT_MAPPER_

#include "Mapper.h"
#include "../../../domain/do/owner_payment/ownerPaymentDO.h"


/**
 * 示例表字段匹配映射
 */
class OwnerPaymentMapper : public Mapper<OwnerPaymentDO>
{
public:
	OwnerPaymentDO mapper(ResultSet* resultSet) const override
	{
		OwnerPaymentDO data;
		data.setFeeTypeCD(resultSet->getString(1));
		data.setConfigId(resultSet->getInt(2));
		data.setRoomName(resultSet->getString(3));
		data.setOwnerName(resultSet->getString(4));
		data.setPfYear(resultSet->getInt(4));
		return data;
	}
};

/**
 * 示例表字段匹配映射-创建智能指针对象
 */
class PtrOwnerPaymentMapper : public Mapper<PtrOwnerPaymentDO>
{
public:
	PtrOwnerPaymentDO mapper(ResultSet* resultSet) const override
	{
		auto data = std::make_shared<OwnerPaymentDO>();
		data->setFeeTypeCD(resultSet->getString(1));
		data->setConfigId(resultSet->getInt(2));
		data->setRoomName(resultSet->getString(3));
		data->setOwnerName(resultSet->getString(4));
		data->setPfYear(resultSet->getInt(4));
		return data;
	}
};

#endif // !_OWNEROAYMENT_MAPPER_