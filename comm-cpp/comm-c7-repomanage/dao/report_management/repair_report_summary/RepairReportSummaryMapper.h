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

		/*data.setStaffId(resultSet->getString(1));
		data.setStaffName(resultSet->getString(2));
		data.setStatusCd(resultSet->getString(3));
		data.setExamineValue(resultSet->getString(4));
		data.setDeal(resultSet->getInt(5));
		data.setSendList(resultSet->getInt(6));
		data.setTransferList(resultSet->getInt(7));
		data.setChargeback(resultSet->getInt(8));
		data.setReturnVisit(resultSet->getInt(9));
		data.setFinish(resultSet->getInt(10));*/

		data.setSummaryId(resultSet->getInt("summaryId"));
		data.setStaffId(resultSet->getString("staffId"));
		data.setStaffName(resultSet->getString("staffName"));
		data.setDeal(resultSet->getInt("deal"));
		data.setSendList(resultSet->getInt("sendList"));
		data.setTransferList(resultSet->getInt("transferList"));
		data.setChargeback(resultSet->getInt("chargeback"));
		data.setReturnVisit(resultSet->getInt("returnVisit"));
		data.setFinish(resultSet->getInt("finish"));
		data.setExamineValue(resultSet->getString("examineValue"));
		
		return data;
	}
};

///**
// * 字段匹配映射-创建智能指针对象
// */
//class PtrSRepairReportSummaryMapper : public Mapper<PtrRepairReportSummaryDO>
//{
//public:
//	PtrRepairReportSummaryDO mapper(ResultSet* resultSet) const override
//	{
//		auto data = std::make_shared<RepairReportSummaryDO>();
//		
//		data->setStaffId(resultSet->getString(1));
//		data->setStaffName(resultSet->getString(2));
//		data->setStatusCd(resultSet->getString(3));
//		data->setExamineValue(resultSet->getString(4));
//
//		return data;
//	}
//};

#endif // !_REPAIR_REPORT_SUMMARY_MAPPER_
