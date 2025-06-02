#pragma once

#ifndef _REPAIR_REPORT_SUMMARY_DAO_
#define _REPAIR_REPORT_SUMMARY_DAO_
#include "BaseDAO.h"
#include "../../../domain/do/repair_report_summary/RepairReportSummaryDO.h"
#include "../../../domain/query/repair_report_summary/RepairReportSummaryQuery.h"

/**
 * 报修汇总表数据库操作实现
 */
class RepairReportSummaryDAO : public BaseDAO
{
private:
	//************************************
	// Method:      queryConditionBuilder
	// FullName:    SampleDAO::queryConditionBuilder
	// Access:      private 
	// Returns:     std::string 返回条件SQL语句，即WHERE部分的语句
	// Parameter:   const SampleQuery::Wrapper& query 查询数据对象
	// Parameter:   SqlParams& params 存放查询数据的参数对象
	// Description: 查询条件构建器，根据SampleQuery对象动态构建查询条件相关参数
	//************************************
	inline std::string queryConditionBuilder(const RepairReportSummaryQuery::Wrapper& query, SqlParams& params);
public:
	// 统计数据条数
	uint64_t count(const RepairReportSummaryQuery::Wrapper& query);
	// 分页查询数据
	std::list<RepairReportSummaryDO> selectWithPage(const RepairReportSummaryQuery::Wrapper& query);
	//导出所有数据
	std::list<RepairReportSummaryDO> listAllDO();
	/*
	// 通过创建开始时间查询数据
	PtrRepairReportSummaryDO selectByCreateBeginTime(std::string createBeginTime);
	// 通过创建结束时间查询数据
	PtrRepairReportSummaryDO selectByCreateEndTime(std::string createEndTime);
	// 通过完结开始时间查询数据
	PtrRepairReportSummaryDO selectByFinishStartTime(std::string finishStartTime);
	// 通过完结结束时间查询数据
	PtrRepairReportSummaryDO selectByFinishEndTime(std::string finishEndTime);
	// 通过选择小区查询数据
	PtrRepairReportSummaryDO selectByCommunityName(std::string communityName);
	// 通过选择员工姓名查询数据
	PtrRepairReportSummaryDO selectByStaffName(std::string staffName);
	// 通过选择状态查询数据
	PtrRepairReportSummaryDO selectByState(std::string state);
	*/
};
#endif // !_REPAIR_REPORT_SUMMARY_DAO_

