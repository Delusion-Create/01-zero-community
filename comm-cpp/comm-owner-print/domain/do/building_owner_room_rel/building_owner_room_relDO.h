#pragma once
/*
 Copyright Zero One Star. All rights reserved.

 @Author: awei
 @Date: 2022/10/25 11:52:32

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
#ifndef _BUILDING_OWNER_ROOM_REL_DO_H_
#define _BUILDING_OWNER_ROOM_REL_DO_H_
#include "../DoInclude.h"

class BuildingOwnerRoomRelDO
{
	// 关系ID
	CC_SYNTHESIZE(string, rel_id, Rel_id);
	// 业主ID
	CC_SYNTHESIZE(string, owner_id, Owner_id);
	// 房间ID
	CC_SYNTHESIZE(string, room_id, Room_id);
	// 业务ID
	CC_SYNTHESIZE(string, b_id, B_id);
	// 业务状态
	CC_SYNTHESIZE(string, state, State);
	// 用户ID
	CC_SYNTHESIZE(string, user_id, User_id);
	// 备注
	CC_SYNTHESIZE(string, remark, Remark);
	// 创建时间
	CC_SYNTHESIZE(string, create_time, Create_time);
	// 数据状态
	CC_SYNTHESIZE(string, status_cd, Status_cd);
	// 起租时间
	CC_SYNTHESIZE(string, start_time, Start_time);
	// 结束时间
	CC_SYNTHESIZE(string, end_time, End_time);
public:
	BuildingOwnerRoomRelDO() {
		rel_id = "";
		owner_id = "";
		room_id = "";
		b_id = "";
		state = "2001";
		user_id = "-1";
		remark = "";
		create_time = "";
		status_cd = "1";
		start_time = "";
		end_time = "";
	}
};

// 给BuildingOwnerRoomRelDO智能指针设定一个别名方便使用
typedef std::shared_ptr<BuildingOwnerRoomRelDO> PtrBuildingOwnerRoomRelDO;
#endif