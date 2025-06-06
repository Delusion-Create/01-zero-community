#include "stdafx.h"
#include "ForceBackDAO.h"
#include "ForceBackMapper.h" 
#include <sstream>
//查询条件
std::string ForceBackDAO::queryConditionBuilder(const ForceBackQuery::Wrapper& query, SqlParams& params)
{
	stringstream sqlCondition;
	sqlCondition << " WHERE 1=1";
	//筛选出1100（接单状态）的数据
	sqlCondition << " AND rp.state = '1100'";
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
//数据条数 r_repair_pool rp表
uint64_t ForceBackDAO::ForceBack_count(const ForceBackQuery::Wrapper& query)
{
	SqlParams params;
	string sql = "SELECT COUNT(*) FROM r_repair_pool rp ";
	// 构建查询条件
	sql += queryConditionBuilder(query, params);
	// 执行查询
	return sqlSession->executeQueryNumerical(sql, params);
}
//多表联查r_repair_pool、r_repair_setting、t_dict 得到state为 1100 接单状态 的工单数据--用于衔接强制回单操作
std::list<ForceBackDO> ForceBackDAO::ForceBack_selectWithPage(const ForceBackQuery::Wrapper& query)
{
	SqlParams params;
	string sql = "SELECT rp.repair_id,rp.repair_obj_name,rp.repair_type,rs.repair_type_name AS repair_type_detail,\
		rp.repair_name,rp.tel,rp.appointment_time,rp.create_time,rp.state,td_state.name AS state_detail\
		FROM r_repair_pool rp\
		LEFT JOIN r_repair_setting rs ON rp.repair_type = rs.repair_type\
		LEFT JOIN(SELECT status_cd, name FROM t_dict WHERE table_name = 'r_repair_pool') td_state ON rp.state = td_state.status_cd";
	//string sql = "SELECT rp.repair_id,  rp.repair_obj_type, rp.repair_type, rp.repair_name, rp.tel, rp.appointment_time, rp.create_time, rp.state \
                  FROM r_repair_pool rp ";
	// 构建查询条件
	sql += queryConditionBuilder(query, params);
	// 构建排序语句
	sql += " ORDER BY rp.repair_id ASC, rp.tel ASC "; 
	// 构建分页条件
	sql += " LIMIT " + std::to_string(((query->pageIndex - 1) * query->pageSize)) + "," + std::to_string(query->pageSize);

	// 执行查询
	ForceBackMapper mapper; 
	return sqlSession->executeQuery<ForceBackDO>(sql, mapper, params);
}
//更新r_repair_pool表数据
//本段代码--主要用于swagger的操作 -- 与参考系统关联不大--只要参考系统按照流程操作，就能正常运行，无需多虑
int ForceBackDAO::ForceBack_update(const ForceBackDO& uObj)
{
	string sql = "UPDATE `r_repair_pool` SET  `maintenance_type`=?, `repair_materials`=?, `repair_fee`=?, `pay_type`=? WHERE `repair_id`=?"; 
	return sqlSession->executeUpdate(sql, "%s%s%s%s%s", uObj.getMaintenanceType(), uObj.getRepairMaterials(), uObj.getRepairFee(), uObj.getPayType(), uObj.getRepairId());
}  


