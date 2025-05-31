#pragma once

#ifndef _DEPOSIT_REPORT_MAPPER_
#define _DEPOSIT_REPORT_MAPPER_

#include "Mapper.h"
#include "../../domain/do/deposit_report/DepositReportDO.h"

/**
 * 押金报表字段匹配映射
 */
class DepositReportMapper : public Mapper<DepositReportDO>
{
public:
	DepositReportDO mapper(ResultSet* resultSet) const override
	{
		DepositReportDO data;
		data.setId(resultSet->getString(1));
		data.setDepositReport_number(resultSet->getInt(2));
		data.setDepositReport_group_number(resultSet->getInt(3));
		data.setDepositReport_option_title(resultSet->getString(4));
		data.setCreateBy(resultSet->getString(5));
		data.setCreateTime(resultSet->getString(6));
		data.setUpdateBy(resultSet->getString(7));
		data.setUpdateTime(resultSet->getString(8));
		return data;
	}
};

/**
 * 押金报表字段匹配映射-智能指针类型
 */
class PtrDepositReportMapper : public Mapper<std::shared_ptr<DepositReportDO>>
{
public:
	std::shared_ptr<DepositReportDO> mapper(ResultSet* resultSet) const override
	{
		auto data = std::make_shared<DepositReportDO>();
		data->setId(resultSet->getString(1));
		data->setDepositReport_number(resultSet->getInt(2));
		data->setDepositReport_group_number(resultSet->getInt(3));
		data->setDepositReport_option_title(resultSet->getString(4));
		data->setCreateBy(resultSet->getString(5));
		data->setCreateTime(resultSet->getString(6));
		data->setUpdateBy(resultSet->getString(7));
		data->setUpdateTime(resultSet->getString(8));
		return data;
	}
};

#endif // !_SAMPLE_MAPPER_