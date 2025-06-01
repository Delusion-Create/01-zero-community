#pragma once
#ifndef _FORCEBACKMAPPER_H_
#define _FORCEBACKMAPPER_H_

#include "Mapper.h"
#include "../../domain/do/force-back/ForceBackDO.h"

/**
 * 示例表字段匹配映射
 */
class ForceBackMapper : public Mapper<ForceBackDO>
{
public:
	ForceBackDO mapper(ResultSet* resultSet) const override
	{
		ForceBackDO data;
		//与sql查询顺序一致
		data.setRepairId(resultSet->getString(1));
		data.setRepairObjName(resultSet->getString(2));
		data.setRepairType(resultSet->getString(3));
		data.setRepairTypeDetail(resultSet->getString(4));
		data.setRepairName(resultSet->getString(5));
		data.setTel(resultSet->getString(6));
		data.setAppointmentTime(resultSet->getString(7));
		data.setCreateTime(resultSet->getString(8));
		data.setState(resultSet->getString(9));
		data.setStateDetail(resultSet->getString(10));
		return data;
	}
};

/**
 * 示例表字段匹配映射-创建智能指针对象
 */
class PtrForceBackMapper : public Mapper<PtrForceBackDO>
{
public:
	PtrForceBackDO mapper(ResultSet* resultSet) const override
	{
		auto data = std::make_shared<ForceBackDO>();
		//与sql查询顺序一致
		data->setRepairId(resultSet->getString(1));
		data->setRepairObjName(resultSet->getString(2));
		data->setRepairType(resultSet->getString(3));
		data->setRepairTypeDetail(resultSet->getString(4));
		data->setRepairName(resultSet->getString(5));
		data->setTel(resultSet->getString(6));
		data->setAppointmentTime(resultSet->getString(7));
		data->setCreateTime(resultSet->getString(8));
		data->setState(resultSet->getString(9));
		data->setStateDetail(resultSet->getString(10));
		return data;
	}
};

#endif // !_FORCEBACKMAPPER_H_