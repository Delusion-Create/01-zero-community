#include "stdafx.h"
#include "AnalysisArrearsDAO.h"
#include "AnalysisArrearsMapper.h"
#include <sstream>

std::string AnalysisArrearsDAO::getCurrentTime(void) {
	// TODO
	return "2025-05-28 00:00:00";
}

std::string AnalysisArrearsDAO::getCommunityId(void) {
	// TODO
	return "2024022643710121";
}

std::string AnalysisArrearsDAO::queryConditionBuilder(const AnalysisArrearsQuery::Wrapper& query, SqlParams& params)
{
	stringstream sqlCondition;
	sqlCondition << " AND f.community_id=?";
	SQLPARAMS_PUSH(params, "s", std::string, getCommunityId());
	
	if (query->buildingNum) {
		sqlCondition << " AND f.floor_num=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->buildingNum.getValue(""));
	}
	return sqlCondition.str();
}