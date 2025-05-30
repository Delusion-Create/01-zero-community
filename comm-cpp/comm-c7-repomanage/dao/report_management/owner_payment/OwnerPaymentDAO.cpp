#include "stdafx.h"
#include "OwnerPaymentDAO.h"
#include "OwnerPaymentMapper.h"
#include <sstream>


std::string OwnerPaymentDAO::queryConditionBuilder(const OwnerPaymentQuery::Wrapper& query, SqlParams& params)
{
	stringstream sqlCondition;
	sqlCondition << " WHERE 1=1";
	if (query->ownerName) {

		sqlCondition << " AND `ownerName`=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->ownerName.getValue(""));
	}
	if (query->feeTypeCd) {

		sqlCondition << " AND feeTypeCd=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->feeTypeCd.getValue(""));
	}
	if (query->configId) {

		sqlCondition << " AND configId=?";
		SQLPARAMS_PUSH(params, "i", int, query->configId.getValue(0));
	}
	if (query->pfYear) {

		sqlCondition << " AND pfYear=?";
		SQLPARAMS_PUSH(params, "i", int, query->pfYear.getValue(0));
	}
	if (query->roomName) {

		sqlCondition << " AND roomName=?";
		SQLPARAMS_PUSH(params, "i", int, query->roomName.getValue(0));
	}
	return sqlCondition.str();
}

uint64_t OwnerPaymentDAO::count(const OwnerPaymentQuery::Wrapper& query)
{
	SqlParams params;
	string sql = "SELECT COUNT(*) FROM pay_fee";
	// 构建查询条件
	sql += queryConditionBuilder(query, params);
	// 执行查询
	return sqlSession->executeQueryNumerical(sql, params);
}

std::list<OwnerPaymentDO> OwnerPaymentDAO::selectWithPage(const OwnerPaymentQuery::Wrapper& query)
{
	SqlParams params;
	string sql = "SELECT feeTypeCd,configName,roomName,ownerName,pfYear FROM pay_fee";
	// 构建查询条件
	sql += queryConditionBuilder(query, params);
	// 构建排序语句
	sql += " ORDER BY IFNULL(`update_time`, `create_time`) DESC, `id` DESC ";
	// 构建分页条件
	sql += " LIMIT " + std::to_string(((query->pageIndex - 1) * query->pageSize)) + "," + std::to_string(query->pageSize);

	// 执行查询
	OwnerPaymentMapper mapper;
	return sqlSession->executeQuery<OwnerPaymentDO>(sql, mapper, params);
}