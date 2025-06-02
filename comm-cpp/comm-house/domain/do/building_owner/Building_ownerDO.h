#pragma once

#ifndef _BUILDING_OWNER_DO_
#define _BUILDING_OWNER_DO_
#include "../DoInclude.h"

class Building_ownerDO
{	
	// 业主成员ID
	CC_SYNTHESIZE(string, member_id, Member_id);
	// 业主ID
	CC_SYNTHESIZE(string, owner_id, Owner_id);
	// 业务ID
	CC_SYNTHESIZE(string, b_id, B_id);
	// 业主名称
	CC_SYNTHESIZE(string, name, Name);
	// 性别
	CC_SYNTHESIZE(string, sex, Sex);
	// 年龄
	CC_SYNTHESIZE(string, age, Age);
	// 联系人手机号
	CC_SYNTHESIZE(string, link, Link);
	// 用户ID
	CC_SYNTHESIZE(string, user_id, User_id);
	// 备注
	CC_SYNTHESIZE(string, remark, Remark);
	// 创建时间
	CC_SYNTHESIZE(string, create_time, Create_time);
	// 数据状态
	CC_SYNTHESIZE(string, status_cd, Status_cd);
	// 业主类型
	CC_SYNTHESIZE(string, owner_type_cd, Owner_type_cd);
	// 小区ID
	CC_SYNTHESIZE(string, community_id, Community_id);
	// 身份证号码
	CC_SYNTHESIZE(string, id_card, Id_card);
	// 业主成员状态
	CC_SYNTHESIZE(string, state, State);
	// 业主标识
	CC_SYNTHESIZE(string, owner_flag, Owner_flag);
	// 家庭住址
	CC_SYNTHESIZE(string, address, Address);

public:
	Building_ownerDO() {}
};
typedef std::shared_ptr<Building_ownerDO> PtrBuilding_ownerDO;
#endif

