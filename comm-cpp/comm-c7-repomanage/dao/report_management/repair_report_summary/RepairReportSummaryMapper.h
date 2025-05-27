#pragma once

#ifndef _REPAIR_REPORT_SUMMARY_MAPPER_
#define _REPAIR_REPORT_SUMMARY_MAPPER_

#include "Mapper.h"
#include "../../../domain/do/repair_report_summary/RepairReportSummaryDO.h"

/**
 * 报修汇总表字段匹配映射
 */
class RepairReportSummaryMapper : public Mapper<RepairReportSummaryDO>
{
public:
	RepairReportSummaryDO mapper(ResultSet* resultSet) const override
	{
		RepairReportSummaryDO data;

		data.setStaffId(resultSet->getString(1));
		data.setStaffName(resultSet->getString(2));
		data.setStatusCd(resultSet->getString(3));
		data.setExamineValue(resultSet->getString(4));
		
		return data;
	}
};

/**
 * 示例表字段匹配映射-创建智能指针对象
 */
class PtrSRepairReportSummaryMapper : public Mapper<PtrRepairReportSummaryDO>
{
public:
	PtrRepairReportSummaryDO mapper(ResultSet* resultSet) const override
	{
		auto data = std::make_shared<RepairReportSummaryDO>();
		
		data->setStaffId(resultSet->getString(1));
		data->setStaffName(resultSet->getString(2));
		data->setStatusCd(resultSet->getString(3));
		data->setExamineValue(resultSet->getString(4));

		return data;
	}
};

#endif // !_REPAIR_REPORT_SUMMARY_MAPPER_
