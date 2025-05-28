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
#include "HouseDAO.h"
#include "HouseMapper.h"
#include <sstream>

//std::string HouseDAO::queryConditionBuilder(const SampleQuery::Wrapper& query, SqlParams& params)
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
//
//uint64_t HouseDAO::count(const SampleQuery::Wrapper& query)
//{
//	SqlParams params;
//	string sql = "SELECT COUNT(*) FROM sample ";
//	// 构建查询条件
//	sql += queryConditionBuilder(query, params);
//	// 执行查询
//	return sqlSession->executeQueryNumerical(sql, params);
//}
//
//std::list<HouseDO> HouseDAO::selectWithPage(const SampleQuery::Wrapper& query)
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
//	HouseMapper mapper;
//	return sqlSession->executeQuery<HouseDO>(sql, mapper, params);
//}
//
//std::list<HouseDO> HouseDAO::selectByName(const string& name)
//{
//	string sql = "SELECT id,name,sex,age FROM sample WHERE `name` LIKE CONCAT('%',?,'%')";
//	HouseMapper mapper;
//	return sqlSession->executeQuery<HouseDO>(sql, mapper, "%s", name);
//}
//
PtrHouseDO HouseDAO::selectByroomId(std::string room_id)
{
	string sql = "SELECT room_id FROM `building_room` WHERE `room_id`=?";
	PtrHouseMapper mapper;
	return sqlSession->executeQueryOne<PtrHouseDO>(sql, mapper, "%s", room_id);
}

int HouseDAO::insert(const HouseDO& iObj) {
    // 根据 HouseDO 字段定义调整 SQL 语句和参数
	string sql = "INSERT INTO `building_room` (`room_id`, `b_id`, `room_num`, `unit_id`, `layer`, `built_up_area`, `fee_coefficient`, `room_area`, `state`, `room_type`, `remark`, `apartment`, `user_id`) VALUES(? , ? , ? , ? , ? , ? , ? , ? , ? , ? , ? , '10101', '-1')";
	return sqlSession->executeUpdate(sql, "%s%s%s%s%s%d%d%d%s%s%s", iObj.getRoomId(), iObj.getBId(), iObj.getRoomNum(), iObj.getUnitId(), iObj.getLayer(), iObj.getBuiltUpArea(), iObj.getFeeCoefficient(), iObj.getRoomArea(), iObj.getState(), iObj.getRoomType(), iObj.getRemark());
	
}

//int HouseDAO::update(const HouseDO& uObj) {
//	string sql = "INSERT INTO `building_room` (`room_id`, `b_id`, `room_num`, `unit_id`, `layer`, `apartment`,`built_up_area`, `fee_coefficient`, `remark`, `create_time`, `state`,`room_type`, `room_area`, `user_id`, `community_id`) VALUES(? , ? , ? , ? , ? , ` ` , ` ` , ? , ? , ? , ? , ? , ? , ? , ` `, ` `)";
//	return sqlSession->executeUpdate(sql, "%s%s%s%s%s%f%f%s%s%s%s%f", uObj.getRoomId(), uObj.getBId(), uObj.getRoomNum(), uObj.getUnitId(), uObj.getLayer(), uObj.getBuiltUpArea(), uObj.getFeeCoefficient(), uObj.getRemark(), uObj.getCreateTime(), uObj.getState(), uObj.getRoomType(), uObj.getRoomArea());
//}
int HouseDAO::update(const HouseDO& uObj) {
	string sql = "UPDATE `building_room` SET `b_id`=?, `room_num`=?, `unit_id`=?, `layer`=?, `built_up_area`=?, `fee_coefficient`=?, `room_area`=?, `status_cd`=?, `room_type`=?, `remark`=?, `apartment`='10101', `user_id`='-1' WHERE `room_id`=?";
	return sqlSession->executeUpdate(sql, "%s%s%s%s%d%d%d%s%s%s%s", uObj.getBId(), uObj.getRoomNum(), uObj.getUnitId(), uObj.getLayer(), uObj.getBuiltUpArea(), uObj.getFeeCoefficient(), uObj.getRoomArea(), uObj.getState(), uObj.getRoomType(), uObj.getRemark(), uObj.getRoomId());
}

int HouseDAO::deleteByroomId(std::string room_id)
{
	string sql = "DELETE FROM `building_room` WHERE `room_id`=?";
	return sqlSession->executeUpdate(sql, "%s", room_id);
}