#pragma once
#ifndef _EXRMREMINDERS_DAO_
#define _EXRMREMINDERS_DAO_
#include "BaseDAO.h"
#include "../../domain/do/arrears_reminders/ExRmremindersDO.h"
#include "../../domain/query/arrears_reminders/ExRmremindersQuery.h"

/**
 * 示例表数据库操作实现
 */
class ExRmremindersDAO : public BaseDAO
{
private:
	//************************************
	// Method:      queryConditionBuilder
	// FullName:    SampleDAO::queryConditionBuilder
	// Access:      private 
	// Returns:     std::string 返回条件SQL语句，即WHERE部分的语句
	// Parameter:   const SampleQuery::Wrapper& query 查询数据对象
	// Parameter:   SqlParams& params 存放查询数据的参数对象
	// Description: 查询条件构建器，根据SampleQuery对象动态构建查询条件相关参数
	//************************************
	// inline std::string queryConditionBuilder(const ExRemindersRmoveQuery::Wrapper& query, SqlParams& params);
public:
	//  统计数据条数
	 // uint64_t count(const ExRemindersRmoveQuery::Wrapper& query);
	//  分页查询数据
	//  std::list<ExRmremindersDO> selectWithPage(const ExRemindersRmoveQuery::Wrapper& query);
	
	// 通过催缴方式查询数据
	std::list<ExRmremindersDO> selectByCallable_way(const string& callable_way);

	// 通过催缴费用查询数据
	std::list<ExRmremindersDO> selectByFee_name(const string& fee_name);

	// 通过楼栋查询数据
	std::list<ExRmremindersDO> selectByPayer_obj_name(const string& payer_obj_name);

	// 通过开始时间查询数据
	std::list<ExRmremindersDO> selectByStart_time(const string& start_time);

	// 通过截止时间查询数据
	std::list<ExRmremindersDO> selectByEnd_time(const string& end_time);

	//// 通过ID查询数据
	//PtrSampleDO selectById(std::string id);
	//// 插入数据
	//int insert(const SampleDO& iObj);
	//// 修改数据
	//int update(const SampleDO& uObj);
	// 通过ID删除数据
	int deleteByOfc_id(std::string ofc_id);
};
#endif // !_SAMPLE_DAO_