#include "stdafx.h"
#include "ExRmremindersDAO.h"
#include "ExRmremindersMapper.h"
#include <sstream>

//std::string ExRmremindersDAO::queryConditionBuilder(const ExRemindersRmoveQuery::Wrapper& query, SqlParams& params)
//{
//	stringstream sqlCondition;
//	sqlCondition << " WHERE 1=1";
//	if (query->name) {
//
//		sqlCondition << " AND `name`=?";
//		SQLPARAMS_PUSH(params, "s", std::string, query->name.getValue(""));
//	}
//	if (query->sex) {
//
//		sqlCondition << " AND sex=?";
//		SQLPARAMS_PUSH(params, "s", std::string, query->sex.getValue(""));
//	}
//	if (query->age) {
//
//		sqlCondition << " AND age=?";
//		SQLPARAMS_PUSH(params, "i", int, query->age.getValue(0));
//	}
//	return sqlCondition.str();
//}

//uint64_t ExRmremindersDAO::count(const ExRemindersRmoveQuery::Wrapper& query)
//{
//	SqlParams params;
//	string sql = "SELECT COUNT(*) FROM sample ";
//	// 构建查询条件
//	sql += queryConditionBuilder(query, params);
//	// 执行查询
//	return sqlSession->executeQueryNumerical(sql, params);
//}

//std::list<ExRmremindersDO> ExRmremindersDAO::selectWithPage(const ExRemindersRmoveQuery::Wrapper& query)
//{
//	SqlParams params;
//	string sql = "SELECT id,name,sex,age FROM sample ";
//	// 构建查询条件
//	sql += queryConditionBuilder(query, params);
//	// 构建排序语句
//	sql += " ORDER BY IFNULL(`update_time`, `create_time`) DESC, `id` DESC ";
//	// 构建分页条件
//	sql += " LIMIT " + std::to_string(((query->pageIndex - 1) * query->pageSize)) + "," + std::to_string(query->pageSize);
//
//	// 执行查询
//	SampleMapper mapper;
//	return sqlSession->executeQuery<SampleDO>(sql, mapper, params);
//}

std::list<ExRmremindersDO> ExRmremindersDAO::selectByCallable_way(const string& callable_way)
{
	string sql = "SELECT ofc_id, owner_name, payer_obj_name, fee_name, amountd_owed, start_time, end_time, callable_way, staff_name, state, remark, create_time  FROM owe_fee_callable WHERE `callable_way` LIKE CONCAT('%',?,'%')";
	ExRmremindersMapper mapper;
	return sqlSession->executeQuery<ExRmremindersDO>(sql, mapper, "%s", callable_way);
}

std::list<ExRmremindersDO> ExRmremindersDAO::selectByFee_name(const string& fee_name)
{
	string sql = "SELECT ofc_id, owner_name, payer_obj_name, fee_name, amountd_owed, start_time, end_time, callable_way, staff_name, state, remark, create_time  FROM owe_fee_callable WHERE `fee_name` LIKE CONCAT('%',?,'%')";
	ExRmremindersMapper mapper;
	return sqlSession->executeQuery<ExRmremindersDO>(sql, mapper, "%s", fee_name);
}

std::list<ExRmremindersDO> ExRmremindersDAO::selectByPayer_obj_name(const string& payer_obj_name)
{
	string sql = "SELECT ofc_id, owner_name, payer_obj_name, fee_name, amountd_owed, start_time, end_time, callable_way, staff_name, state, remark, create_time  FROM owe_fee_callable WHERE `payer_obj_name` LIKE CONCAT('%',?,'%')";
	ExRmremindersMapper mapper;
	return sqlSession->executeQuery<ExRmremindersDO>(sql, mapper, "%s", payer_obj_name);
}

std::list<ExRmremindersDO> ExRmremindersDAO::selectByStart_time(const string& start_time)
{
	string sql = "SELECT ofc_id, owner_name, payer_obj_name, fee_name, amountd_owed, start_time, end_time, callable_way, staff_name, state, remark, create_time  FROM owe_fee_callable WHERE `start_time` LIKE CONCAT('%',?,'%')";
	ExRmremindersMapper mapper;
	return sqlSession->executeQuery<ExRmremindersDO>(sql, mapper, "%s", start_time);
}

std::list<ExRmremindersDO> ExRmremindersDAO::selectByEnd_time(const string& end_time)
{
	string sql = "SELECT ofc_id, owner_name, payer_obj_name, fee_name, amountd_owed, start_time, end_time, callable_way, staff_name, state, remark, create_time  FROM owe_fee_callable WHERE `end_time` LIKE CONCAT('%',?,'%')";
	ExRmremindersMapper mapper;
	return sqlSession->executeQuery<ExRmremindersDO>(sql, mapper, "%s", end_time);
}




//PtrSampleDO SampleDAO::selectById(std::string id)
//{
//	string sql = "SELECT id,name,sex,age FROM sample WHERE `id`=?";
//	PtrSampleMapper mapper;
//	return sqlSession->executeQueryOne<PtrSampleDO>(sql, mapper, "%s", id);
//}
//
//int SampleDAO::insert(const SampleDO& iObj)
//{
//	string sql = "INSERT INTO `sample` (`id`, `name`, `sex`, `age`, `create_by`, `create_time`) VALUES (?, ?, ?, ?, ?, ?)";
//	return sqlSession->executeUpdate(sql, "%s%s%s%i%s%s", iObj.getId(), iObj.getName(), iObj.getSex(), iObj.getAge(), iObj.getCreateBy(), iObj.getCreateTime());
//}
//
//int SampleDAO::update(const SampleDO& uObj)
//{
//	string sql = "UPDATE `sample` SET `name`=?, `sex`=?, `age`=?, `update_by`=?, `update_time`=? WHERE `id`=?";
//	return sqlSession->executeUpdate(sql, "%s%s%i%s%s%s", uObj.getName(), uObj.getSex(), uObj.getAge(), uObj.getUpdateBy(), uObj.getUpdateTime(), uObj.getId());
//}

int ExRmremindersDAO::deleteByOfc_id(std::string ofc_id)
{
	string sql = "DELETE FROM `owe_fee_callable` WHERE `ofc_id`=?";
	return sqlSession->executeUpdate(sql, "%s", ofc_id);
}