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
		sqlCondition << " AND `building_unit`.`unit_num`=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->unit_num.getValue(""));
	}
	if (query->floor_id)
	{
		sqlCondition << " AND `building_unit`.`floor_id`=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->floor_id.getValue(""));
	}
	if (query->floor_num)
	{
		sqlCondition << " AND `f_floor`.`floor_num`=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->floor_num.getValue(""));
	}
	if (query->community_id)
	{
		sqlCondition << " AND `f_floor`.`community_id`=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->community_id.getValue(""));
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

uint64_t UnitDAO::countCommunityUnit(const UnitQuery::Wrapper& query)
{
	SqlParams params;
	string sql = "SELECT COUNT(*) FROM `building_unit` LEFT JOIN `f_floor` ON `building_unit`.floor_id=`f_floor`.floor_id ";
	sql += queryConditionBuilder(query, params);
	return sqlSession->executeQueryNumerical(sql, params);
}

std::list<UnitDO> UnitDAO::selectUnit(const UnitQuery::Wrapper& query)
{
	SqlParams params;
	string sql = "SELECT `building_unit`.unit_num, `building_unit`.layer_count, `building_unit`.lift, `building_unit`.remark, `building_unit`.unit_area FROM `building_unit` ";
	sql += queryConditionBuilder(query, params);
	UnitMapper mapper;
	return sqlSession->executeQuery<UnitDO>(sql, mapper, params);
}

std::list<UnitDO> UnitDAO::selectCommunityUnit(const UnitQuery::Wrapper& query)
{
	SqlParams params;
	string sql = "SELECT `building_unit`.unit_num, `building_unit`.layer_count, `building_unit`.lift, `building_unit`.remark, `building_unit`.unit_area, floor_num FROM `building_unit` LEFT JOIN `f_floor` ON `building_unit`.floor_id=`f_floor`.floor_id ";
	sql += queryConditionBuilder(query, params);
	UnitMapper mapper;
	return sqlSession->executeQuery<UnitDO>(sql, mapper, params);
}