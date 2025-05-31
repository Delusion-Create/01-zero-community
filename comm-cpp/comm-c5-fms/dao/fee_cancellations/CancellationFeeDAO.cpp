#include "stdafx.h"
#include "CancellationFeeDAO.h"
#include"CancellationFeeMapper.h"
#include <sstream>

inline std::string CancellationFeeDAO::queryConditionBuilder(const CancellationFeeQuery::Wrapper& query, SqlParams& params)
{
	stringstream sqlCondition;
	sqlCondition << " WHERE 1=1";
	if (query->batchId) {

		sqlCondition << " AND `batch_id`=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->batchId.getValue(""));
	}
	if (query->state) {

		sqlCondition << " AND state=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->state.getValue(""));
	}
	if (query->createUserName) {

		sqlCondition << " AND create_user_name=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->createUserName.getValue(""));
	}
	return sqlCondition.str();
}

uint64_t CancellationFeeDAO::count(const CancellationFeeQuery::Wrapper& query)
{
	SqlParams params;
	string sql = "SELECT COUNT(*) FROM pay_fee_batch ";
	// 构建查询条件
	sql += queryConditionBuilder(query, params);
	// 执行查询
	return sqlSession->executeQueryNumerical(sql, params);
}

std::list<CancellationFeeDO> CancellationFeeDAO::selectWithPage(const CancellationFeeQuery::Wrapper& query)
{
	SqlParams params;
	string sql = "SELECT batch_id,community_id,create_user_id,create_user_name,create_time,status_cd,state,msg,remark FROM pay_fee_batch ";
	// 构建查询条件
	sql += queryConditionBuilder(query, params);
	// 构建排序语句
	sql += " ORDER BY 'create_time' DESC ";
	// 构建分页条件
	sql += " LIMIT " + std::to_string(((query->pageIndex - 1) * query->pageSize)) + "," + std::to_string(query->pageSize);

	// 执行查询
	CancellationFeeMapper mapper;
	return sqlSession->executeQuery<CancellationFeeDO>(sql, mapper, params);
}

int CancellationFeeDAO::update(const CancellationFeeDO& uObj)
{
	//如果取消原因是空 说明是审核取消
	if ((uObj.getMsg()).empty())
	{
		string sql = "UPDATE `pay_fee_batch` SET  `state`=?, `remark`=? ,`status_cd`=? WHERE `batch_id`=?";
		return sqlSession->executeUpdate(sql, "%s%s%s%s", uObj.getState(), uObj.getRemark(),  uObj.getStatusCd(),uObj.getBatchId());
	}
	//申请取消
	else
	{
		string sql = "UPDATE `pay_fee_batch` SET `msg`=?, `state`=?, `remark`=? WHERE `batch_id`=?";
		return sqlSession->executeUpdate(sql, "%s%s%s%s", uObj.getMsg(), uObj.getState(), uObj.getRemark(), uObj.getBatchId());
	}
}
