/*
 Copyright Zero One Star. All rights reserved.

 @Author: awei
 @Date: 2022/10/25 14:26:52

 Licensed under the Apache License, Version 2.0 (the "License");
 you may not use this file except in compliance with the License.
 You may obtain a copy of the License at

		https://www.apache.org/licenses/LICENSE-2.0

 Unless required by applicable law or agreed to in writing, software
 distributed under the License is distributed on an "AS IS" BASIS,
 WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 See the License for the specific language governing permissions and
 limitations under the License.
*/
#include "stdafx.h"
#include "TellRepairDAO.h"
#include "TellRepairMapper.h"
#include <sstream>

std::string TellRepairDAO::queryConditionBuilder(const TellRepairQuery::Wrapper &query, SqlParams &params)
{
	stringstream sqlCondition;
	sqlCondition << " WHERE 1=1";
	sqlCondition << " AND `community_id`=?";
	SQLPARAMS_PUSH(params, "s", std::string, query->community_id.getValue(""));
	if (query->repair_id)
	{
		sqlCondition << " AND `repair_id`=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->repair_id.getValue(""));
	}
	if (query->repair_name)
	{
		sqlCondition << " AND `repair_name`=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->repair_name.getValue(""));
	}
	if (query->tel)
	{
		sqlCondition << " AND `tel`=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->tel.getValue(""));
	}
	if (query->repair_type)
	{
		sqlCondition << " AND `repair_type`=?";
		SQLPARAMS_PUSH(params, "s", std::string, query->repair_type.getValue(""));
	}
	if (query->state)
	{
		sqlCondition << " AND `state`=?";
		SQLPARAMS_PUSH(params, "i", uint64_t, query->state.getValue(0));
	}
	sqlCondition << " AND `status_cd`=?";
	return sqlCondition.str();
}

uint64_t TellRepairDAO::count(const TellRepairQuery::Wrapper &query)
{
	SqlParams params;
	string sql = "SELECT COUNT(*) FROM r_repair_pool ";
	sql += queryConditionBuilder(query, params);
	return sqlSession->executeQueryNumerical(sql, params);
}

std::list<TellRepairDO> TellRepairDAO::selectWithPage(const TellRepairQuery::Wrapper &query)
{
	SqlParams params;
	string sql = "SELECT repair_id,.repair_type,repair_name,tel,appointment_time,create_time,status FROM r_repair_pool ";
	sql += queryConditionBuilder(query, params);
	sql += " ORDER BY IFNULL(`create_time`) DESC, `repair_id` DESC ";
	sql += " LIMIT " + std::to_string(((query->pageIndex - 1) * query->pageSize)) + "," + std::to_string(query->pageSize);

	TellRepairMapper mapper;
	return sqlSession->executeQuery<TellRepairDO>(sql, mapper, params);
}

int TellRepairDAO::insert(const TellRepairDO& iObj)
{
    string sql = "INSERT INTO `r_repair_pool` "
        "(`repair_id`, `repair_obj_id`, `community_id`, `repair_obj_type`, `repair_obj_name`, `repair_type`, `repair_name`, `tel`, `appointment_time`, `context` ,`state`) "
        "VALUES (?, ?, ?, ?, ?, ?, ?, ?, ?, ? ,?)";
    return sqlSession->executeUpdate(
        sql,
        "%s%s%s%s%s%s%s%s%s%s%s",
		iObj.getRepairId(),
		iObj.getRepairObjId(),
        iObj.getCommunityId(),
        iObj.getRepairObjType(),
        iObj.getRepairObjName(),
        iObj.getRepairType(),
        iObj.getRepairName(),
        iObj.getTel(),
        iObj.getAppointmentTime(),
        iObj.getContext(),
		iObj.getState()
    );
}

int TellRepairDAO::update(const TellRepairDO &uObj)
{
	string sql = "UPDATE `r_repair_pool` SET "
							 "`repair_type`=?, "
							 "`repair_name`=?, "
							 "`tel`=?, "
							 "`appointment_time`=?, "
							 "`context`=? "
							 "WHERE `repair_id`=?";
	return sqlSession->executeUpdate(
			sql,
			"%s%s%s%s%s%s",
			uObj.getRepairType(),
			uObj.getRepairName(),
			uObj.getTel(),
			uObj.getAppointmentTime(),
			uObj.getContext(),
			uObj.getRepairId());
}

int TellRepairDAO::deleteById(std::string id)
{
	string sql = "UPDATE `r_repair_pool` SET `status_cd`=1 WHERE `repair_id`=?";
	return sqlSession->executeUpdate(sql, "%s", id);
}