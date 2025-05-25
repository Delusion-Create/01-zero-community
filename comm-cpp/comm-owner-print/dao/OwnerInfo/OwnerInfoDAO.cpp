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
#include "OwnerInfoDAO.h"
//#include "IntoHouseMapper.h"
#include <sstream>

int OwnerInfoDAO::insert(const BuildingOwnerRoomRelDO& iObj) {
	string sql = "INSERT INTO `building_owner_room_rel` (`rel_id`, `owner_id`, `room_id`, `b_id`, `state`, `user_id`, `remark`, `create_time`, `status_cd`, `start_time`, `end_time`)"
		" VALUES(? , ? , ? , ? , ? , ? , ? , ? , ? , ? , ? )";
	return sqlSession->executeUpdate(sql, "%s%s%s%s%s%s%s%s%s%s%s", iObj.getRel_id(), iObj.getOwner_id(), iObj.getRoom_id(), iObj.getB_id(), iObj.getState(),
		iObj.getUser_id(), iObj.getRemark(), iObj.getCreate_time(), iObj.getStatus_cd(), iObj.getStart_time(), iObj.getEnd_time());
}

int OwnerInfoDAO::update(const BuildingOwnerRoomRelDO& uObj)
{
	string sql = "UPDATE `building_owner_room_rel` SET `rel_id`=?, `owner_id`=?, `room_id`=?, `b_id`=?, `state`=?, `user_id`=?, `remark`=?, `create_time`=?, `status_cd`=?, `start_time`=?, `end_time`=?";
	return sqlSession->executeUpdate(sql, "%s%s%s%s%s%s%s%s%s%s%s", uObj.getRel_id(), uObj.getOwner_id(), uObj.getRoom_id(), uObj.getB_id(), uObj.getState(),
		uObj.getUser_id(), uObj.getRemark(), uObj.getCreate_time(), uObj.getStatus_cd(), uObj.getStart_time(), uObj.getEnd_time());
}
int OwnerInfoDAO::deleteById(std::string id) {
	string sql = "DELETE FROM `building_owner_room_rel` WHERE `rel_id`=?";
	return sqlSession->executeUpdate(sql, "%s", id);
}