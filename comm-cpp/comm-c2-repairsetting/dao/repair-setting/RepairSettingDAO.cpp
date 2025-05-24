#include "stdafx.h"
#include "RepairSettingDAO.h"
#include <sstream>

std::string RepairSettingDAO::RepairSettingQueryBuilder(const RepairSettingGetDetailQuery::Wrapper& query, SqlParams& params)
{
	stringstream sqlCondition;
	sqlCondition << " WHERE 1=1";
	if (query->repair_type_name)
	{
		sqlCondition << " AND `repair_type_name`=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->repair_type_name.getValue(""));
	}
	if (query->repair_way)
	{
		sqlCondition << " AND `repair_way`=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->repair_way.getValue("Ö¸ÅÉ"));
	}
	if (query->repair_type)
	{
		sqlCondition << " AND `repair_type`=?";

	}

	return sqlCondition.str();
}

std::list<RepairSettingDO> RepairSettingDAO::selectWithPage(const RepairSettingGetDetailQuery::Wrapper& query)
{
	return{};
}

int RepairSettingDAO::insert(const RepairSettingDO& iObj)
{
	return {};
}

int RepairSettingDAO::update(const RepairSettingDO& uObj)
{
	return {};
}
