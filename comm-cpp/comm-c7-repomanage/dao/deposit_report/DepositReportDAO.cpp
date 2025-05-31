 
#include "stdafx.h"
#include "DepositReportDAO.h"
#include "DepositMapper.h"
#include <sstream>

std::string DepositReportDAO::queryConditionBuilder(const DepositReportQuery::Wrapper& query, SqlParams& params)
{
	stringstream sqlCondition;
	sqlCondition << " WHERE 1=1";
	if (query->depositReport_number) {

		sqlCondition << " AND `depositReport_number`=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->depositReport_number.getValue(""));
	}
	if (query->depositReport_group_number) {

		sqlCondition << " AND depositReport_group_number=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->depositReport_group_number.getValue(""));
	}
	if (query->depositReport_option_title) {

		sqlCondition << " AND depositReport_option_title=?";
		SQLPARAMS_PUSH(params, "s", string, query->depositReport_option_title.getValue(0));
	}
	return sqlCondition.str();
}

std::list<DepositReportDO> DepositReportDAO::selectWithPage(const DepositReportQuery::Wrapper& query)
{
	SqlParams params;
	string sql = "SELECT * FROM deposit_report";
	// 构建查询条件
	sql += queryConditionBuilder(query, params);
	// 构建排序语句
	sql += " ORDER BY `create_time` DESC";
	// 构建分页条件
	sql += " LIMIT " + std::to_string(((query->pageIndex - 1) * query->pageSize)) + "," + std::to_string(query->pageSize);

	// 执行查询
	DepositReportMapper mapper;
	return sqlSession->executeQuery<DepositReportDO>(sql, mapper, params);
}

std::list<DepositReportDO> DepositReportDAO::selectByCommunityId(const oatpp::String& community_id)
{
	string sql = "SELECT * FROM deposit_report WHERE community_id=?";
	SqlParams params;
	SQLPARAMS_PUSH(params, "s", std::string, community_id);
	DepositReportMapper mapper;
	return sqlSession->executeQuery<DepositReportDO, DepositReportMapper>(sql, mapper, params);
}