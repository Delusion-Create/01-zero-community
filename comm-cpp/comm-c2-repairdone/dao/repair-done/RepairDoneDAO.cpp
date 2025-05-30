#include "stdafx.h"
#include "RepairDoneDAO.h"
#include "RepairDoneMapper.h" 
#include <sstream>

std::string RepairDoneDAO::queryConditionBuilder(const RepairDoneQuery::Wrapper& query, SqlParams& params)
{
	stringstream sqlCondition;
	sqlCondition << " WHERE 1=1";
	if (query->maintenance_type) {

		sqlCondition << " AND rp.maintenance_type=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->maintenance_type.getValue(""));
	}
	if (query->repair_name) {

		sqlCondition << " AND rp.repair_name=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->repair_name.getValue(""));
	}
	if (query->tel) {

		sqlCondition << " AND rp.tel=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->tel.getValue(""));
	}
	if (query->repair_type) {

		sqlCondition << " AND rp.repair_type=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->repair_type.getValue(""));
	}
	
	if (query->state) {

		sqlCondition << " AND rp.state=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->state.getValue(""));
	}
	return sqlCondition.str();
}

uint64_t RepairDoneDAO::count(const RepairDoneQuery::Wrapper& query)
{
	SqlParams params;
	string sql = "SELECT COUNT(*) FROM r_repair_pool rp INNER JOIN r_repair_setting rs ON rp.repair_type = rs.repair_type ";
	// 构建查询条件
	sql += queryConditionBuilder(query, params);
	// 执行查询
	return sqlSession->executeQueryNumerical(sql, params);
}

std::list<RepairDoneDO> RepairDoneDAO::selectWithPage(const RepairDoneQuery::Wrapper& query)
{
	SqlParams params;
	string sql = "SELECT rs.setting_id, rp.repair_obj_type, rp.repair_type, rp.maintenance_type, rp.repair_name, rp.tel, rp.appointment_time, rp.state \
                  FROM r_repair_pool rp INNER JOIN r_repair_setting rs ON rp.repair_type = rs.repair_type";
	// 构建查询条件
	sql += queryConditionBuilder(query, params);
	// 构建排序语句
	sql += " ORDER BY `setting_id` ASC, `tel` ASC "; 
	// 构建分页条件
	sql += " LIMIT " + std::to_string(((query->pageIndex - 1) * query->pageSize)) + "," + std::to_string(query->pageSize);

	// 执行查询
	RepairDoneMapper mapper;
	return sqlSession->executeQuery<RepairDoneDO>(sql, mapper, params);
}

