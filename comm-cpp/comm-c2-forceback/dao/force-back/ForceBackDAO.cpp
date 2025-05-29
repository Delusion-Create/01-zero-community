#include "stdafx.h"
#include "ForceBackDAO.h"
#include "ForceBackMapper.h" 
#include <sstream>

std::string ForceBackDAO::queryConditionBuilder(const ForceBackQuery::Wrapper& query, SqlParams& params)
{
	stringstream sqlCondition;
	sqlCondition << " WHERE 1=1";
	if (query->repair_type) {

		sqlCondition << " AND repair_type=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->repair_type.getValue(""));
	}
	if (query->repair_name) {

		sqlCondition << " AND `repair_name`=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->repair_name.getValue(""));
	}
	if (query->tel) {

		sqlCondition << " AND tel=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->tel.getValue(""));
	}
	return sqlCondition.str();
}

uint64_t ForceBackDAO::count(const ForceBackQuery::Wrapper& query)
{
	SqlParams params;
	string sql = "SELECT COUNT(*) FROM r_repair_pool ";
	// 构建查询条件
	sql += queryConditionBuilder(query, params);
	// 执行查询
	return sqlSession->executeQueryNumerical(sql, params);
}

std::list<ForceBackDO> ForceBackDAO::selectWithPage(const ForceBackQuery::Wrapper& query)
{
	SqlParams params;
	string sql = "SELECT rs.setting_id, rp.repair_obj_type, rp.repair_type, rp.repair_name, rp.tel, rp.appointment_time, rp.create_time, rp.state \
                  FROM r_repair_pool rp INNER JOIN r_repair_setting rs ON rp.repair_type = rs.repair_type";
	// 构建查询条件
	sql += queryConditionBuilder(query, params);
	// 构建排序语句
	sql += " ORDER BY `create_time` ASC, `tel` ASC "; //参数应该需要修改
	// 构建分页条件
	sql += " LIMIT " + std::to_string(((query->pageIndex - 1) * query->pageSize)) + "," + std::to_string(query->pageSize);

	// 执行查询
	ForceBackMapper mapper; 
	return sqlSession->executeQuery<ForceBackDO>(sql, mapper, params);
}


int ForceBackDAO::insert(const ForceBackDO& iObj)
{
	string sql = "INSERT INTO `r_repair_pool` ( `repair_name`, `create_time`, `state`) VALUES ( ?, ?, ?)"; //参数应该需要修改
	return sqlSession->executeUpdate(sql, "%s%s%s", iObj.getRepairName(), iObj.getCreateTime(), iObj.getState());
} 

int ForceBackDAO::update(const ForceBackDO& uObj)
{
	string sql = "UPDATE `r_repair_pool` SET  `state`=? WHERE `tel`=?"; 
	return sqlSession->executeUpdate(sql, "%s%s", uObj.getState(),  uObj.getTel());
}  


