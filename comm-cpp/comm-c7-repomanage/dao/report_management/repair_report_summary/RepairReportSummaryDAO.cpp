#include "stdafx.h"
#include "RepairReportSummaryDAO.h"
#include "RepairReportSummaryMapper.h"
#include <sstream>


std::string RepairReportSummaryDAO::queryConditionBuilder(const RepairReportSummaryQuery::Wrapper& query, SqlParams& params)
{
	stringstream sqlCondition;

	//sqlCondition << " WHERE 1=1 ";
	//查询条件
	if (query->createStartTime) {
		sqlCondition << " AND createStartTime >= STR_TO_DATE(?, '%Y-%m-%d') ";
		SQLPARAMS_PUSH(params, "s", std::string, query->createStartTime.getValue(""));
	}
	else if (query->createEndTime) {
		sqlCondition << " AND createEndTime <= STR_TO_DATE(?, '%Y-%m-%d') ";
		SQLPARAMS_PUSH(params, "s", std::string, query->createEndTime.getValue(""));
	}
	else if (query->finishStartTime) {
		sqlCondition << " AND finishStartTime >= STR_TO_DATE(?, '%Y-%m-%d') ";
		SQLPARAMS_PUSH(params, "s", std::string, query->finishStartTime.getValue(""));
	}
	else if (query->finishEndTime) {
		sqlCondition << " AND finishEndTime <= STR_TO_DATE(?, '%Y-%m-%d') ";
		SQLPARAMS_PUSH(params, "s", std::string, query->finishEndTime.getValue(""));
	}
	else if (query->communityName) {
		sqlCondition << " AND communityName=? ";
		SQLPARAMS_PUSH(params, "s", std::string, query->communityName.getValue(""));
	}
	else if (query->staffName) {
		sqlCondition << " AND staffName=? ";
		SQLPARAMS_PUSH(params, "s", std::string, query->staffName.getValue(""));
	}
	else if (query->state) {
		sqlCondition << " AND state=? ";
		SQLPARAMS_PUSH(params, "s", std::string, query->state.getValue(""));
	}
	
	return sqlCondition.str();
}


std::list<RepairReportSummaryDO> RepairReportSummaryDAO::selectWithPage(const RepairReportSummaryQuery::Wrapper& query) {
	SqlParams params;
	
	string sql = ////"SET @row_num = 0; "   @row_num : = @row_num + 1 AS summaryId,  
		" SELECT t.staffId, t.staffName, "
		" t.deal, t.sendList, t.transferList, t.chargeback, t.returnVisit, t.finish, t.examineValue "
		" FROM( "
		" SELECT r.staff_id AS staffId, u.name AS staffName, "
		" SUM(CASE WHEN r.state = '10001' THEN 1 ELSE 0 END) AS deal, "
		" SUM(CASE WHEN r.state = '10005' THEN 1 ELSE 0 END) AS sendList, "
		" SUM(CASE WHEN r.state = '10004' THEN 1 ELSE 0 END) AS transferList, "
		" SUM(CASE WHEN r.state = '10003' THEN 1 ELSE 0 END) AS chargeback, "
		" SUM(CASE WHEN r.state = '10008' THEN 1 ELSE 0 END) AS returnVisit, "
		" SUM(CASE WHEN r.state = '10002' THEN 1 ELSE 0 END) AS finish, "
		" COALESCE(u.score, '未评分') AS examineValue "
		 "FROM r_repair_user r "
		" INNER JOIN u_user u ON u.user_id = r.staff_id AND u.status_cd = '0' "
		" WHERE r.status_cd = '0' AND r.staff_id != '-1' AND r.repair_event NOT IN('payUser', 'startUser') "
		" GROUP BY r.staff_id, u.name, u.score "
		" ) t ";
	// 构建查询条件
	sql += queryConditionBuilder(query, params);
	// 构建排序语句
	sql += " ORDER BY t.staffId ASC ";
	// 构建分页条件
	sql += " LIMIT " + std::to_string(((query->pageIndex - 1) * query->pageSize)) + "," + std::to_string(query->pageSize);

	// 执行查询
	RepairReportSummaryMapper mapper;
	return sqlSession->executeQuery<RepairReportSummaryDO>(sql, mapper, params);
}


uint64_t RepairReportSummaryDAO::count(const RepairReportSummaryQuery::Wrapper& query) {
	SqlParams params;
	string sql = "SELECT COUNT(DISTINCT r.staff_id) AS totalCount FROM r_repair_user r "
		"INNER JOIN u_user u ON u.user_id = r.staff_id AND u.status_cd = '0' "
		"WHERE r.status_cd = '0' AND r.staff_id != '-1' AND r.repair_event NOT IN('payUser', 'startUser');   ";
	// 构建查询条件
	sql += queryConditionBuilder(query, params);
	// 执行查询
	return sqlSession->executeQueryNumerical(sql, params);
}



