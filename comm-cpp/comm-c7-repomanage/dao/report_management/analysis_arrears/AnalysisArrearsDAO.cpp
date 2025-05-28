#include "stdafx.h"
#include "AnalysisArrearsDAO.h"
#include "AnalysisArrearsMapper.h"
#include <sstream>

std::string AnalysisArrearsDAO::getCurrentTime(void) {
	// 获取当前时间
	std::time_t now = std::time(nullptr);
	std::tm* local_time = std::localtime(&now);

	// 格式化为字符串
	std::ostringstream oss;
	oss << std::put_time(local_time, "%Y-%m-%d %H:%M:%S");
	std::string time_str = oss.str();
	return time_str;
	// return "2025-05-28 00:00:00";
}

std::string AnalysisArrearsDAO::getCommunityId(const PayloadDTO& payload) {
	string id = payload.getId();
	cout << id << endl;
	// TODO, tt.s_community表
	return "2024022643710121";
}

std::string AnalysisArrearsDAO::queryConditionBuilder(const AnalysisArrearsQuery::Wrapper& query, SqlParams& params, const PayloadDTO& payload)
{
	stringstream sqlCondition;
	sqlCondition << " AND f.community_id=?";
	SQLPARAMS_PUSH(params, "s", std::string, getCommunityId(payload));
	
	if (query->buildingNum) {
		sqlCondition << " AND f.floor_num=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->buildingNum.getValue(""));
	}
	return sqlCondition.str();
}