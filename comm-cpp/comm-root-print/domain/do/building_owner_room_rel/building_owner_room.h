#pragma once
#ifndef _INTOHOUSE_DO_
#define _INTOHOUSE_DO_
#include "../DoInclude.h"

class IntoHouseDO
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
	CC_SYNTHESIZE(string, createTime, CreateTime);
	// 数据状态
	CC_SYNTHESIZE(string, status_cd, Status_cd);
	// 起租时间
	CC_SYNTHESIZE(string, start_time, Start_time);
	// 结束时间
	CC_SYNTHESIZE(string, end_time, End_time);
public:
	IntoHouseDO() {
		rel_id = "";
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