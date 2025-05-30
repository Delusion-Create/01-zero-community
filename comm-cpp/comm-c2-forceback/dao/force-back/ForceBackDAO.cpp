#include "stdafx.h"
#include "ForceBackDAO.h"
#include "ForceBackMapper.h" 
#include <sstream>

std::string ForceBackDAO::queryConditionBuilder(const ForceBackQuery::Wrapper& query, SqlParams& params)
{
	stringstream sqlCondition;
	sqlCondition << " WHERE 1=1";
	if (query->repair_type) {

		sqlCondition << " AND rp.repair_type=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->repair_type.getValue(""));
	}
	if (query->repair_name) {

		sqlCondition << " AND rp.repair_name=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->repair_name.getValue(""));
	}
	if (query->tel) {

		sqlCondition << " AND rp.tel=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->tel.getValue(""));
	}
	return sqlCondition.str();
}

uint64_t ForceBackDAO::count(const ForceBackQuery::Wrapper& query)
{
	SqlParams params;
	string sql = "SELECT COUNT(*) FROM r_repair_pool rp INNER JOIN r_repair_setting rs ON rp.repair_type = rs.repair_type ";
	// 构建查询条件
	sql += queryConditionBuilder(query, params);
	// 执行查询
	return sqlSession->executeQueryNumerical(sql, params);
}

std::list<ForceBackDO> ForceBackDAO::selectWithPage(const ForceBackQuery::Wrapper& query)
{
	SqlParams params;
	string sql = "SELECT rp.repair_id, rs.setting_id, rp.repair_obj_type, rp.repair_type, rp.repair_name, rp.tel, rp.appointment_time, rp.create_time, rp.state \
                  FROM r_repair_pool rp INNER JOIN r_repair_setting rs ON rp.repair_type = rs.repair_type";
	// 构建查询条件
	sql += queryConditionBuilder(query, params);
	// 构建排序语句
	sql += " ORDER BY rp.repair_id ASC, rs.setting_id ASC "; 
	// 构建分页条件
	sql += " LIMIT " + std::to_string(((query->pageIndex - 1) * query->pageSize)) + "," + std::to_string(query->pageSize);

	// 执行查询
	ForceBackMapper mapper; 
	return sqlSession->executeQuery<ForceBackDO>(sql, mapper, params);
}

int ForceBackDAO::update(const ForceBackDO& uObj)
{
	string sql = "UPDATE `r_repair_pool` SET  `maintenance_type`=?, `repair_materials`=?, `repair_fee`=?, `pay_type`=? WHERE `repair_id`=?"; 
	return sqlSession->executeUpdate(sql, "%s%s%s%s%s", uObj.getMaintenanceType(), uObj.getRepairMaterials(), uObj.getRepairFee(), uObj.getPayType(), uObj.getRepairId());
}  


