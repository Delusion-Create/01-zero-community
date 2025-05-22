#pragma once
#ifndef _INTOHOUSE_DO_
#define _INTOHOUSE_DO_
#include "../DoInclude.h"

class IntoHouseDO
{
	// 业主ID
	CC_SYNTHESIZE(string, owner_id, Owner_Id);
	// 房间ID
	CC_SYNTHESIZE(string, room_id, Room_Id);
	// 业务ID
	CC_SYNTHESIZE(string, b_id, B_Id);
	// 业务状态
	CC_SYNTHESIZE(string, state, State);
	// 用户ID
	CC_SYNTHESIZE(string, user_id, User_Id);
	// 备注
	CC_SYNTHESIZE(string, remark, Remark);
	// 创建时间
	CC_SYNTHESIZE(string, createTime, CreateTime);
	// 数据状态
	CC_SYNTHESIZE(string, status_cd, Status_Cd);
	// 起租时间
	CC_SYNTHESIZE(string, start_time, Start_Time);
	// 结束时间
	CC_SYNTHESIZE(string, end_time, End_Time);
public:
	IntoHouseDO() {
		owner_id = "";
		room_id = "";
		b_id = "";
		state = "";
		user_id = "";
		remark = "";
		createTime = "";
		status_cd = "";
		start_time = "";
		end_time = "";
	}
};

typedef std::shared_ptr<IntoHouseDO> PtrIntoHouseDO;
#endif