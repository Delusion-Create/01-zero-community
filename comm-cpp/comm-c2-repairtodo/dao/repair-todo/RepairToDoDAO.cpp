#include "stdafx.h"
#include "RepairToDoDAO.h"
#include "RepairToDoMapper.h"
#include <sstream>
/*
WHERE
	u.staff_id = ?
	AND p.state = '10001'
	AND p.repair_id = ?
	AND p.repair_obj_name = ?
	AND p.tel = ?
	AND s.repair_type_name = ?;
*/

inline std::string RepairToDoDAO::queryConditionBuilder(const RepairToDoQuery::Wrapper& query, SqlParams& params)
{
	stringstream sqlCondition;
	sqlCondition << " WHERE 1=1";
	if (query->staff_id) {
		sqlCondition << " AND u.staff_id=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->staff_id.getValue(""));
	}

	if (query->community_id) {
		sqlCondition << " AND p.community_id=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->community_id.getValue(""));
	}

	if (query->repair_id) {
		sqlCondition << " AND p.repair_id=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->repair_id.getValue(""));
	}
	if (query->repair_name) {
		sqlCondition << " AND p.repair_name=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->repair_name.getValue(""));
	}
	if (query->tel) {
		sqlCondition << " AND p.tel=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->tel.getValue(""));
	}
	if (query->repair_type_name) {
		sqlCondition << " AND s.repair_type_name=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->repair_type_name.getValue(""));
	}
	sqlCondition << " AND u.state='10001'";



	return sqlCondition.str();
}


uint64_t RepairToDoDAO::count(const RepairToDoQuery::Wrapper& query)
{
	SqlParams params;
	string sql = "SELECT COUNT(*) FROM r_repair_pool p JOIN r_repair_setting s ON p.repair_type = s.repair_type JOIN r_repair_user u ON p.repair_id = u.repair_id ";
	// 构建查询条件
	sql += queryConditionBuilder(query, params);
	// 执行查询
	return sqlSession->executeQueryNumerical(sql, params);
}


std::list<RepairToDoDO> RepairToDoDAO::selectWithPage(const RepairToDoQuery::Wrapper& query)
{
	SqlParams params;
	string sql = "SELECT p.repair_obj_name,s.repair_type_name,p.repair_name,p.tel,p.appointment_time,p.state FROM r_repair_pool p JOIN r_repair_setting s ON p.repair_type = s.repair_type JOIN r_repair_user u ON p.repair_id = u.repair_id ";
	// 构建查询条件
	sql += queryConditionBuilder(query, params);
	// 构建排序语句
	sql += " ORDER BY appointment_time DESC";
	// 构建分页条件
	sql += " LIMIT " + std::to_string(((query->pageIndex - 1) * query->pageSize)) + "," + std::to_string(query->pageSize);

	// 执行查询
	RepairToDoMapper mapper;
	return sqlSession->executeQuery<RepairToDoDO>(sql, mapper, params);
}

