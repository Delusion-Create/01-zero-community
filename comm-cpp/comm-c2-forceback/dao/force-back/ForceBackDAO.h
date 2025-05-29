#pragma once
#ifndef _FORCEBACKDAO_H_
#define _FORCEBACKDAO_H_
#include "BaseDAO.h"
#include "../../domain/do/force-back/ForceBackDO.h"
#include "../../domain/query/force-back/ForceBackQuery.h"

/**
 * 示例表数据库操作实现
 */
class ForceBackDAO : public BaseDAO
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
	inline std::string queryConditionBuilder(const ForceBackQuery::Wrapper& query, SqlParams& params);
public:
	// 统计数据条数
	uint64_t count(const ForceBackQuery::Wrapper& query);
	// 分页查询数据
	std::list<ForceBackDO> selectWithPage(const ForceBackQuery::Wrapper& query);
	// 插入数据
	int insert(const ForceBackDO& iObj); 
	// 修改数据
	int update(const ForceBackDO& uObj);
};
#endif // !_FORCEBACKDAO_H_
