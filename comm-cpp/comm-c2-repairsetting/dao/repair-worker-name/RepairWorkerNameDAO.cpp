//#include "stdafx.h"
//#include "RepairWorkerNameDAO.h"
////#include "RepairWorkerMapper.h"
//#include <sstream>
////构造函数，
//std::string SampleDAO::queryConditionBuilder(const SampleQuery::Wrapper& query, SqlParams& params)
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
////根据Query构建查询维修师傅名称列表的查询条件 Where部分
//std::string RepairWorkerNameDAO::queryRepairWorkNameConditionBuilder(const RepairWorkerNameQuery::Wrapper& query, SqlParams& params)
//{
//	//创建一个流对象
//	stringstream sqlCondition;
//	sqlCondition << " WHERE 1=1";
//	if (query->community_id) {
//		sqlCondition << " AND community_id=?";
//		SQLPARAMS_PUSH(params, "s", std::string, query->name.getValue(""));
//	}
//	if (query->repair_id) {
//		sqlCondition << " AND community_id=?";
//	}
//}
