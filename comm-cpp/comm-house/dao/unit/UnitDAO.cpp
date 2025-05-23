#include "stdafx.h"
#include "UnitDAO.h"
#include "UnitMapper.h"
#include <sstream>

std::string UnitDAO::queryConditionBuilder(const UnitQuery::Wrapper& query, SqlParams& params)
{
	stringstream sqlCondition;
	sqlCondition << " WHERE 1=1 ";
	if (query->unit_num)
	{
		sqlCondition << "AND `unit_num`=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->unit_num.getValue(""));
	}
	if (query->floor_id)
	{
		sqlCondition << "AND `floor_id`=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->floor_id.getValue(""));
	}
	return sqlCondition.str();
}

uint64_t UnitDAO::count(const UnitQuery::Wrapper& query)
{
	SqlParams params;
	string sql = "SELECT COUNT(*) FROM `building_unit` ";
	sql += queryConditionBuilder(query, params);
	return sqlSession->executeQueryNumerical(sql, params);
}

std::list<UnitDO> UnitDAO::selectByQuery(const UnitQuery::Wrapper& query)
{
	SqlParams params;
	string sql = "SELECT unit_num, layer_count, lift, remark, unit_area FROM `building_unit` ";
	sql += queryConditionBuilder(query, params);
	UnitMapper mapper;
	return sqlSession->executeQuery<UnitDO>(sql, mapper, params);
}