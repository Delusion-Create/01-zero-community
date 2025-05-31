#pragma once
#ifndef _EXRMREMINDERS_MAPPER_
#define _EXRMREMINDERS_MAPPER_

#include "Mapper.h"
#include "../../domain/do/arrears_reminders/ExRmremindersDO.h"

/**
 * 示例表字段匹配映射
 */
class ExRmremindersMapper : public Mapper<ExRmremindersDO>
{
public:
	ExRmremindersDO mapper(ResultSet* resultSet) const override
	{
		ExRmremindersDO data;
		data.setOfc_id(resultSet->getString(1));
		data.setOwner_name(resultSet->getString(2));
		data.setPayer_obj_name(resultSet->getString(3));
		data.setFee_name(resultSet->getString(4));
		data.setAmountd_owed(resultSet->getString(5));
		data.setStart_time(resultSet->getString(6));
		data.setEnd_time(resultSet->getString(7));
		data.setCallable_way(resultSet->getString(8));
		data.setStaff_name(resultSet->getString(9));
		data.setState(resultSet->getString(10));
		data.setRemark(resultSet->getString(11));
		data.setCreate_time(resultSet->getString(12));
		return data;
	}
};

/**
 * 示例表字段匹配映射-创建智能指针对象
 */
class PtrExRmremindersMapper : public Mapper<PtrExRmremindersDO>
{
public:
	PtrExRmremindersDO mapper(ResultSet* resultSet) const override
	{
		auto data = std::make_shared<ExRmremindersDO>();

		data->setOfc_id(resultSet->getString(1));
		data->setOwner_name(resultSet->getString(2));
		data->setPayer_obj_name(resultSet->getString(3));
		data->setFee_name(resultSet->getString(4));
		data->setAmountd_owed(resultSet->getString(5));
		data->setStart_time(resultSet->getString(6));
		data->setEnd_time(resultSet->getString(7));
		data->setCallable_way(resultSet->getString(8));
		data->setStaff_name(resultSet->getString(9));
		data->setState(resultSet->getString(10));
		data->setRemark(resultSet->getString(11));
		data->setCreate_time(resultSet->getString(12));

		return data;
	}
};

#endif // !_EXRMREMINDERS_MAPPER_