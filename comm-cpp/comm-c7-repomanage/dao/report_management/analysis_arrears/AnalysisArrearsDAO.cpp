#include "stdafx.h"
#include "AnalysisArrearsDAO.h"
#include "AnalysisArrearsMapper.h"
#include <sstream>

std::string AnalysisArrearsDAO::queryConditionBuilder(const AnalysisArrearsQuery::Wrapper& query, SqlParams& params)
{
	stringstream sqlCondition;
	sqlCondition << " WHERE 1=1";
	sqlCondition << " AND ci=?";
	// TODO: 获取当前小区ID
	SQLPARAMS_PUSH(params, "s", std::string, "");
	if (query->buildingId) {

		sqlCondition << " AND ftc=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->feeType.getValue(""));
	}
	if (query->buildingId) {

		sqlCondition << " AND fn=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->buildingId.getValue(""));
	}
	return sqlCondition.str();
}

std::string AnalysisArrearsDAO::virtualBasicBuilder(void) {
	string sqlWith = " \
		with basic as ( \
			select f.floor_num fn, f.community_id ci, pf.fee_type_cd ftc, t.receivable_amount ra, t.cur_month_time cmt \
			from f_floor f \
			inner join pay_fee_detail_month t \
			inner join building_room br on t.obj_id = br.room_id and br.status_cd = '0' \
			inner join building_unit bu on br.unit_id = bu.unit_id and bu.status_cd = '0' \
			inner join pay_fee pf on t.fee_id = pf.fee_id and pf.status_cd = '0' \
			where 1 = 1 \
			and f.status_cd = '0' \
			and bu.floor_id = f.floor_id \
			and t.community_id = f.community_id \
			and t.detail_id = '-1'; \
		)";
	return sqlWith;
}

std::string AnalysisArrearsDAO::selectBasicBuilder(SqlParams& params) {
	stringstream sqlCondition;
	
	sqlCondition << \
		"SELECT fn, \
		( \
			SELECT ifnull(SUM(ra), 0) \
			FROM basic \
			WHERE cmt <= ? \
		) oweAmount,";
	// TODO: 拿到服务器当前时间
	SQLPARAMS_PUSH(params, "s", std::string, "");

	sqlCondition << \
		"(\
			SELECT ifnull(SUM(ra), 0) \
			FROM basic \
			WHERE cmt <= ? \
			AND cmt >= ? \
		) curOweAmount,";
	SQLPARAMS_PUSH(params, "s", std::string, "");
	SQLPARAMS_PUSH(params, "s", std::string, "");

	sqlCondition << \
		"( \
			SELECT ifnull(SUM(ra), 0) \
			FROM basic \
			WHERE cmt < ? \
		) preOweAmount";
	SQLPARAMS_PUSH(params, "s", std::string, "");

	sqlCondition << "FROM basic ";
	return sqlCondition.str();
}

std::list<AnalysisArrearsDO> AnalysisArrearsDAO::selectBasicWithPage(const AnalysisArrearsQuery::Wrapper& query)
{
	SqlParams params;
	string sql = virtualBasicBuilder();
	// 添加查询的基本SQL语句
	sql += selectBasicBuilder(params);
	// 构建查询条件
	sql += queryConditionBuilder(query, params);
	// 构建排序语句
	sql += " ORDER BY `fn` DESC";
	// 构建分页条件
	sql += " LIMIT " + std::to_string(((query->pageIndex - 1) * query->pageSize)) + "," + std::to_string(query->pageSize);

	// 执行查询
	AnalysisArrearsBasicMapper mapper;
	return sqlSession->executeQuery<AnalysisArrearsDO>(sql, mapper, params);
}


uint64_t AnalysisArrearsDAO::countBasic(const AnalysisArrearsQuery::Wrapper& query)
{
	SqlParams params;
	string sql = virtualBasicBuilder();
	sql += "SELECT COUNT(*) FROM basic ";
	// 构建查询条件
	sql += queryConditionBuilder(query, params);
	// 执行查询
	return sqlSession->executeQueryNumerical(sql, params);
}