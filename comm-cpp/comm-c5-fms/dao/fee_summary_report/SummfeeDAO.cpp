#include "stdafx.h"
#include "SummfeeDAO.h"
#include "SummfeeMapper.h"
#include <sstream>

std::string SummfeeDAO::queryConditionBuilder(const SummfeeQuery::Wrapper& query, SqlParams& params)
{
	stringstream sqlCondition;
	sqlCondition << " WHERE 1=1";
	if (query->create_time) {

		sqlCondition << " AND `create_time`=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->create_time.getValue(""));
	}
	if (query->obj_id) {

		sqlCondition << " AND obj_id=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->obj_id.getValue(""));
	}
	if (query->obj_name) {

		sqlCondition << " AND obj_name=?";
		SQLPARAMS_PUSH(params, "s", string, query->obj_name.getValue(""));
	}
	if (query->receivable_amount) {

		sqlCondition << " AND receivable_amount=?";
		SQLPARAMS_PUSH(params, "s", string, query->receivable_amount.getValue(""));
	}
	if (query->amount) {

		sqlCondition << " AND amount=?";
		SQLPARAMS_PUSH(params, "s", string, query->amount.getValue(""));
	}
	return sqlCondition.str();
}

uint64_t SummfeeDAO::count(const SummfeeQuery::Wrapper& query)
{
	SqlParams params;
	string sql = "SELECT COUNT(*) FROM fee_receipt ";
	// 构建查询条件
	sql += queryConditionBuilder(query, params);
	// 执行查询
	return sqlSession->executeQueryNumerical(sql, params);
}

std::list<SummfeeDO> SummfeeDAO::selectWithPage(const SummfeeQuery::Wrapper& query)
{
	SqlParams params;
	string sql = "SELECT create_time, obj_id, obj_name, receivable_amount, amount FROM fee_receipt ";
	// 构建查询条件
	sql += queryConditionBuilder(query, params);
	// 构建排序语句
	sql += " ORDER BY IFNULL(`create_time`, `obj_id`) DESC, `obj_id` DESC ";
	// 构建分页条件
	sql += " LIMIT " + std::to_string(((query->pageIndex - 1) * query->pageSize)) + "," + std::to_string(query->pageSize);

	// 执行查询
	SummfeeMapper mapper;
	return sqlSession->executeQuery<SummfeeDO>(sql, mapper, params);
}

//std::list<SummfeeDAO> SampleDAO::selectByName(const string& name)
//{
//	string sql = "SELECT id,name,sex,age FROM sample WHERE `name` LIKE CONCAT('%',?,'%')";
//	SummfeeMapper mapper;
//	return sqlSession->executeQuery<SummfeeDO>(sql, mapper, "%s", name);
//}
//
//PtrSummfeeDO SummfeeDAO::selectById(std::string id)
//{
//	string sql = "SELECT id,name,sex,age FROM sample WHERE `id`=?";
//	PtrSummfeeMapper mapper;
//	return sqlSession->executeQueryOne<PtrSummfeeDO>(sql, mapper, "%s", id);
//}
//
//int SummfeeDAO::insert(const SampleDO& iObj)
//{
//	string sql = "INSERT INTO `sample` (`id`, `name`, `sex`, `age`, `create_by`, `create_time`) VALUES (?, ?, ?, ?, ?, ?)";
//	return sqlSession->executeUpdate(sql, "%s%s%s%i%s%s", iObj.getId(), iObj.getName(), iObj.getSex(), iObj.getAge(), iObj.getCreateBy(), iObj.getCreateTime());
//}
//
//int SummfeeDAO::update(const SampleDO& uObj)
//{
//	string sql = "UPDATE `sample` SET `name`=?, `sex`=?, `age`=?, `update_by`=?, `update_time`=? WHERE `id`=?";
//	return sqlSession->executeUpdate(sql, "%s%s%i%s%s%s", uObj.getName(), uObj.getSex(), uObj.getAge(), uObj.getUpdateBy(), uObj.getUpdateTime(), uObj.getId());
//}
//
//int SummfeeDAO::deleteById(std::string id)
//{
//	string sql = "DELETE FROM `sample` WHERE `id`=?";
//	return sqlSession->executeUpdate(sql, "%s", id);
//}