#include "stdafx.h"
#include "RepairReturnDAO.h"
#include "RepairReturnMapper.h" 
#include <sstream>

std::string RepairReturnDAO::queryConditionBuilder(const RepairReturnQuery::Wrapper& query, SqlParams& params)
{
	stringstream sqlCondition;
	sqlCondition << " WHERE 1=1";
	if (query->setting_id) {

		sqlCondition << " AND rs.setting_id=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->setting_id.getValue(""));
	}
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
	if (query->state) {

		sqlCondition << " AND rp.state=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->state.getValue(""));
	}
	return sqlCondition.str();
}

uint64_t RepairReturnDAO::count(const RepairReturnQuery::Wrapper& query)
{
	SqlParams params;
	string sql = "SELECT COUNT(*) FROM r_repair_pool rp INNER JOIN r_repair_setting rs ON rp.repair_type = rs.repair_type ";
	// 构建查询条件
	sql += queryConditionBuilder(query, params);
	// 执行查询
	return sqlSession->executeQueryNumerical(sql, params);
}

std::list<RepairReturnDO> RepairReturnDAO::selectWithPage(const RepairReturnQuery::Wrapper& query)
{
	SqlParams params;
	string sql = "SELECT rs.setting_id, rp.repair_obj_type, rp.repair_type, rp.repair_name, rp.tel, rp.appointment_time, rp.state \
                  FROM r_repair_pool rp INNER JOIN r_repair_setting rs ON rp.repair_type = rs.repair_type";
	// 构建查询条件
	sql += queryConditionBuilder(query, params);
	// 构建排序语句
	sql += " ORDER BY rs.`setting_id` ASC, rp.`tel` ASC "; 
	// 构建分页条件
	sql += " LIMIT " + std::to_string(((query->pageIndex - 1) * query->pageSize)) + "," + std::to_string(query->pageSize);

	// 执行查询
	RepairReturnMapper mapper;
	return sqlSession->executeQuery<RepairReturnDO>(sql, mapper, params);
}

int RepairReturnDAO::insert(const RepairReturnDO& iObj)
{
	string sql = "INSERT INTO `r_repair_return_visit` ( `visit_id`,`repair_id`,`community_id`,`visit_person_id`,`visit_person_name`,`visit_type`, `context`,`create_time`,`status_cd`) VALUES ( ?, ?, ?, ?, ?, ?, ?, ?, ?)"; 
	return sqlSession->executeUpdate(sql, "%s%s%s%s%s%s%s%s%s", iObj.getVisitId(), iObj.getRepairId(), iObj.getCommunityId(), iObj.getVisitPersonId(), iObj.getVisitPersonName(), iObj.getVisitType(), iObj.getContext(), iObj.getCreateTime(), iObj.getStatusCd());
} 

int RepairReturnDAO::update(const RepairReturnDO& uObj)
{
	string sql = "UPDATE `r_repair_return_visit` rr JOIN `r_repair_pool` rp ON rr.`repair_id` = rp.`repair_id` \
                  SET rr.`visit_type`=?, rr.`context`=? WHERE rr.`repair_id`=?";
	//string sql = "UPDATE `r_repair_return_visit` SET  `visit_type`=?,`context`=? WHERE `tel`=?";
	return sqlSession->executeUpdate(sql, "%s%s", uObj.getVisitType(), uObj.getContext());
}  