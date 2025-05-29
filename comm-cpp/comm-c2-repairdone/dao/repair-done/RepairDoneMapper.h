#pragma once
#ifndef _REPAIRDONEMAPPER_H_
#define _REPAIRDONEMAPPER_H_

#include "Mapper.h"
#include "../../domain/do/repair-done/RepairDoneDO.h"

/**
 * 示例表字段匹配映射
 */
class RepairDoneMapper : public Mapper<RepairDoneDO>
{
public:
	RepairDoneDO mapper(ResultSet* resultSet) const override
	{
		RepairDoneDO data;
		//与sql查询顺序一致
		data.setSettingId(resultSet->getString(1));
		data.setRepairObjName(resultSet->getString(2));
		data.setRepairType(resultSet->getString(3));
		data.setMaintenanceType(resultSet->getString(4));
		data.setRepairName(resultSet->getString(5));
		data.setTel(resultSet->getString(6));
		data.setAppointmentTime(resultSet->getString(7));
		data.setState(resultSet->getString(8));
		return data;
	}
};

/**
 * 示例表字段匹配映射-创建智能指针对象
 */
class PtrRepairDoneMapper : public Mapper<PtrRepairDoneDO>
{
public:
	PtrRepairDoneDO mapper(ResultSet* resultSet) const override
	{
		auto data = std::make_shared<RepairDoneDO>();
		//与sql查询顺序一致
		data->setSettingId(resultSet->getString(1));
		data->setRepairObjName(resultSet->getString(2));
		data->setRepairType(resultSet->getString(3));
		data->setMaintenanceType(resultSet->getString(4));
		data->setRepairName(resultSet->getString(5));
		data->setTel(resultSet->getString(6));
		data->setAppointmentTime(resultSet->getString(7));
		data->setState(resultSet->getString(8));
		return data;
	}
};

#endif // !_REPAIRDONEMAPPER_H_