#include "stdafx.h"
#include "ExpedetDAO.h"
#include "ExpedetMapper.h"
#include <sstream>


//房屋费用明细实现--------------------
std::string ExpedetBuildingFeeDetailDAO::queryConditionBuilder(const ExpedetBuildingFeeDetailQuery::Wrapper& query, SqlParams& params) {
	stringstream sqlCondition;
	sqlCondition << " WHERE 1=1";
	/*if (query->start_time) {
		sqlCondition << " AND rof.bill_date >= ?";
		SQLPARAMS_PUSH(params, "s", std::string, query->start_time.getValue(""));
	}
	if (query->end_time) {
		sqlCondition << " AND rof.bill_date >= ?";
		SQLPARAMS_PUSH(params, "s", std::string, query->end_time.getValue(""));
	}*/
	if (query->room_name) {

		sqlCondition << " AND t.room_num like concat('%',?,'%')";
		SQLPARAMS_PUSH(params, "s", std::string, query->room_name.getValue(""));
	}
	if (query->name) {

		sqlCondition << " AND bo.`name` like concat('%',?,'%')";
		SQLPARAMS_PUSH(params, "s", std::string, query->name.getValue(""));
	}
	if (query->link) {

		sqlCondition << " AND bo.link = ?";
		SQLPARAMS_PUSH(params, "s", std::string, query->link.getValue(""));
	}
	return sqlCondition.str();
}

uint64_t ExpedetBuildingFeeDetailDAO::count(const ExpedetBuildingFeeDetailQuery::Wrapper& query)
{
	SqlParams params;
	string sql = /*"select count(1) count "
		" from "
		" (select t.room_id "
		" from building_room t "
		" inner join building_unit bu on t.unit_id = bu.unit_id and bu.status_cd = '0' "
		" inner join f_floor f on bu.floor_id = f.floor_id and f.status_cd = '0' "
		" left join building_owner_room_rel borr on t.room_id = borr.room_id and borr.status_cd = '0' "
		" left join building_owner bo on borr.owner_id = bo.member_id and bo.status_cd = '0' "
		" inner join report_owe_fee rof on t.room_id = rof.payer_obj_id and rof.payer_obj_type = '3333' ";*/





		// 构建查询条件
		sql += queryConditionBuilder(query, params);
	// 补全sql
	sql += " group by t.room_id ) a ";

	return sqlSession->executeQueryNumerical(sql, params);
}

std::list<ExpedetBuildingFeeDetailDO> ExpedetBuildingFeeDetailDAO::selectWithPage(const ExpedetBuildingFeeDetailQuery::Wrapper& query)
{
	SqlParams params;
	string sql = /*" SELECT "
		" t.room_num, "
		" bo.name, "
		" rof.amount_owed "
		" FROM building_room t "
		" LEFT JOIN building_owner_room_rel borr "
		" ON t.room_id = borr.room_id AND borr.status_cd = '0' "
		" LEFT JOIN building_owner bo "
		" ON borr.owner_id = bo.member_id AND bo.status_cd = '0' "
		" INNER JOIN report_owe_fee rof "
		" ON t.room_id = rof.payer_obj_id "
		" AND rof.payer_obj_type = '3333' "
		" AND rof.amount_owed > 0 ";*/
		// 构建查询条件
		sql += queryConditionBuilder(query, params);

	// 构建分页条件
	sql += " LIMIT " + std::to_string(((query->pageIndex - 1) * query->pageSize)) + "," + std::to_string(query->pageSize);

	// 执行查询
	ExpedetBuildingFeeDetailMapper mapper;
	return sqlSession->executeQuery<ExpedetBuildingFeeDetailDO>(sql, mapper, params);
}

//业主费用明细实现--------------------
std::string ExpedetOwnerFeeDetailDAO::queryConditionBuilder(const ExpedetOwnerFeeDetailQuery::Wrapper& query, SqlParams& params) {
	stringstream sqlCondition;
	sqlCondition << " WHERE 1=1";
	if (query->room_name) {

		sqlCondition << " AND t.room_num like concat('%',?,'%')";
		SQLPARAMS_PUSH(params, "s", std::string, query->room_name.getValue(""));
	}
	if (query->name) {

		sqlCondition << " AND bo.`name` like concat('%',?,'%')";
		SQLPARAMS_PUSH(params, "s", std::string, query->name.getValue(""));
	}
	if (query->link) {

		sqlCondition << " AND bo.link = ?";
		SQLPARAMS_PUSH(params, "s", std::string, query->link.getValue(""));
	}
	return sqlCondition.str();
}

uint64_t ExpedetOwnerFeeDetailDAO::count(const ExpedetOwnerFeeDetailQuery::Wrapper& query)
{
	SqlParams params;
	string sql = /*"select count(1) count "
		" from "
		" (select t.room_id "
		" from building_owner t "
		" inner join building_unit bu on t.unit_id = bu.unit_id and bu.status_cd = '0' "
		" inner join f_floor f on bu.floor_id = f.floor_id and f.status_cd = '0' "
		" left join building_owner_room_rel borr on t.room_id = borr.room_id and borr.status_cd = '0' "
		" left join building_owner bo on borr.owner_id = bo.member_id and bo.status_cd = '0' "
		" inner join report_owe_fee rof on t.room_id = rof.payer_obj_id and rof.payer_obj_type = '3333' ";*/





		// 构建查询条件
		sql += queryConditionBuilder(query, params);
	// 补全sql
	sql += " group by t.room_id ) a ";

	return sqlSession->executeQueryNumerical(sql, params);
}
std::list<ExpedetOwnerFeeDetailDO> ExpedetOwnerFeeDetailDAO::selectWithPage(const ExpedetOwnerFeeDetailQuery::Wrapper& query)
{
	SqlParams params;
	string sql = /*" SELECT "
		" bo.name, "
		" t.room_num, "
		" rof.amount_owed "
		" FROM building_room t "
		" LEFT JOIN building_owner_room_rel borr "
		" ON t.room_id = borr.room_id AND borr.status_cd = '0' "
		" LEFT JOIN building_owner bo "
		" ON borr.owner_id = bo.member_id AND bo.status_cd = '0' "
		" INNER JOIN report_owe_fee rof "
		" ON t.room_id = rof.payer_obj_id "
		" AND rof.payer_obj_type = '3333' "
		" AND rof.amount_owed > 0 ";*/
		// 构建查询条件
		sql += queryConditionBuilder(query, params);

	// 构建分页条件
	sql += " LIMIT " + std::to_string(((query->pageIndex - 1) * query->pageSize)) + "," + std::to_string(query->pageSize);

	// 执行查询
	ExpedetOwnerFeeDetailMapper mapper;
	return sqlSession->executeQuery<ExpedetOwnerFeeDetailDO>(sql, mapper, params);
}

//合同费用明细实现--------------------
std::string ExpedetContractFeeDetailDAO::queryConditionBuilder(const ExpedetContractFeeDetailQuery::Wrapper& query, SqlParams& params) {
	stringstream sqlCondition;
	sqlCondition << " WHERE 1=1";
	if (query->contract_name) {

		sqlCondition << " AND t.contract_name like concat('%',?,'%')";
		SQLPARAMS_PUSH(params, "s", std::string, query->contract_name.getValue(""));
	}
	if (query->name) {

		sqlCondition << " AND bo.`name` like concat('%',?,'%')";
		SQLPARAMS_PUSH(params, "s", std::string, query->name.getValue(""));
	}
	if (query->link) {

		sqlCondition << " AND bo.link = ?";
		SQLPARAMS_PUSH(params, "s", std::string, query->link.getValue(""));
	}
	return sqlCondition.str();
}

uint64_t ExpedetContractFeeDetailDAO::count(const ExpedetContractFeeDetailQuery::Wrapper& query)
{
	SqlParams params;
	string sql = /*"select count(1) count "
		" from "
		" (select t.room_id "
		" from building_room t "
		" inner join building_unit bu on t.unit_id = bu.unit_id and bu.status_cd = '0' "
		" inner join f_floor f on bu.floor_id = f.floor_id and f.status_cd = '0' "
		" left join building_owner_room_rel borr on t.room_id = borr.room_id and borr.status_cd = '0' "
		" left join building_owner bo on borr.owner_id = bo.member_id and bo.status_cd = '0' "
		" inner join report_owe_fee rof on t.room_id = rof.payer_obj_id and rof.payer_obj_type = '3333' ";*/





		// 构建查询条件
		sql += queryConditionBuilder(query, params);
	// 补全sql
	sql += " group by t.room_id ) a ";

	return sqlSession->executeQueryNumerical(sql, params);
}

std::list<ExpedetContractFeeDetailDO> ExpedetContractFeeDetailDAO::selectWithPage(const ExpedetContractFeeDetailQuery::Wrapper& query)
{
	SqlParams params;
	string sql = /*" SELECT "
		" t.contract_name, "
		" bo.name, "
		" rof.amount_owed "
		" FROM building_room t "
		" LEFT JOIN building_owner_room_rel borr "
		" ON t.room_id = borr.room_id AND borr.status_cd = '0' "
		" LEFT JOIN building_owner bo "
		" ON borr.owner_id = bo.member_id AND bo.status_cd = '0' "
		" INNER JOIN report_owe_fee rof "
		" ON t.room_id = rof.payer_obj_id "
		" AND rof.payer_obj_type = '3333' "
		" AND rof.amount_owed > 0 ";*/
		// 构建查询条件
		sql += queryConditionBuilder(query, params);

	// 构建分页条件
	sql += " LIMIT " + std::to_string(((query->pageIndex - 1) * query->pageSize)) + "," + std::to_string(query->pageSize);

	// 执行查询
	ExpedetContractFeeDetailMapper mapper;
	return sqlSession->executeQuery<ExpedetContractFeeDetailDO>(sql, mapper, params);
}

//车辆费用明细实现--------------------
std::string ExpedetCarFeeDetailDAO::queryConditionBuilder(const ExpedetCarFeeDetailQuery::Wrapper& query, SqlParams& params) {
	stringstream sqlCondition;
	sqlCondition << " WHERE 1=1";
	if (query->car_num) {

		sqlCondition << " AND t.car_num like concat('%',?,'%')";
		SQLPARAMS_PUSH(params, "s", std::string, query->car_num.getValue(""));
	}
	if (query->name) {

		sqlCondition << " AND bo.`name` like concat('%',?,'%')";
		SQLPARAMS_PUSH(params, "s", std::string, query->name.getValue(""));
	}
	if (query->link) {

		sqlCondition << " AND bo.link = ?";
		SQLPARAMS_PUSH(params, "s", std::string, query->link.getValue(""));
	}
	return sqlCondition.str();
}

uint64_t ExpedetCarFeeDetailDAO::count(const ExpedetCarFeeDetailQuery::Wrapper& query)
{
	SqlParams params;
	string sql = /*"select count(1) count "
		" from "
		" (select t.room_id "
		" from building_room t "
		" inner join building_unit bu on t.unit_id = bu.unit_id and bu.status_cd = '0' "
		" inner join f_floor f on bu.floor_id = f.floor_id and f.status_cd = '0' "
		" left join building_owner_room_rel borr on t.room_id = borr.room_id and borr.status_cd = '0' "
		" left join building_owner bo on borr.owner_id = bo.member_id and bo.status_cd = '0' "
		" inner join report_owe_fee rof on t.room_id = rof.payer_obj_id and rof.payer_obj_type = '3333' ";*/





		// 构建查询条件
		sql += queryConditionBuilder(query, params);
	// 补全sql
	sql += " group by t.room_id ) a ";

	return sqlSession->executeQueryNumerical(sql, params);
}

std::list<ExpedetCarFeeDetailDO> ExpedetCarFeeDetailDAO::selectWithPage(const ExpedetCarFeeDetailQuery::Wrapper& query)
{
	SqlParams params;
	string sql =/* " SELECT "
		" t.car_num, "
		" bo.name, "
		" rof.amount_owed "
		" FROM building_room t "
		" LEFT JOIN building_owner_room_rel borr "
		" ON t.room_id = borr.room_id AND borr.status_cd = '0' "
		" LEFT JOIN building_owner bo "
		" ON borr.owner_id = bo.member_id AND bo.status_cd = '0' "
		" INNER JOIN report_owe_fee rof "
		" ON t.room_id = rof.payer_obj_id "
		" AND rof.payer_obj_type = '3333' "
		" AND rof.amount_owed > 0 ";*/
		// 构建查询条件
		sql += queryConditionBuilder(query, params);

	// 构建分页条件
	sql += " LIMIT " + std::to_string(((query->pageIndex - 1) * query->pageSize)) + "," + std::to_string(query->pageSize);

	// 执行查询
	ExpedetCarFeeDetailMapper mapper;
	return sqlSession->executeQuery<ExpedetCarFeeDetailDO>(sql, mapper, params);
}