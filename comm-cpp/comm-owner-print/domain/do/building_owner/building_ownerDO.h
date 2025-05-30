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
#ifndef _BUILDINGONER_DO_H_
#define _BUILDINGONERDO_H_
#include "../DoInclude.h"

class BuildingOwnerDO
{
	// 业主成员id (主键)
	CC_SYNTHESIZE(string, member_id, Member_id);
	// 业主id
	CC_SYNTHESIZE(string, owner_id, Owner_id);
	// 业务id
	CC_SYNTHESIZE(string, b_id, B_id);
	// 业主名称
	CC_SYNTHESIZE(string, name, Name);
	// 性别
	CC_SYNTHESIZE(string, sex, Sex);
	// 年龄
	CC_SYNTHESIZE(string, age, Age);
	// 联系人手机号
	CC_SYNTHESIZE(string, link, Link);
	// 用户id
	CC_SYNTHESIZE(string, user_id, User_id);
	// 备注
	CC_SYNTHESIZE(string, remark, Remark);
	// 创建时间
	CC_SYNTHESIZE(string, create_time, Create_time);
	// 数据状态
	CC_SYNTHESIZE(string, status_cd, Status_cd);
	// 1001 业主本人  1002 家庭成员
	CC_SYNTHESIZE(string, owner_type_id, Owner_type_id);
	// 小区id
	CC_SYNTHESIZE(string, community_id, Community_id);
	// 身份证号码
	CC_SYNTHESIZE(string, id_card, Id_card);
	// 业主 成员状态 1000 表示待审核，2000 审核完成  3000 拒绝审核
	CC_SYNTHESIZE(string, state, State);
	// 业主标识 T是真实业主 F 是虚拟业主
	CC_SYNTHESIZE(string, owner_flag, Owner_flag);
	// 家庭地址
	CC_SYNTHESIZE(string, address, Address);
public:
	BuildingOwnerDO() {
		member_id = "";
		owner_id = "";
		b_id = "";
		name = "";
		sex = "";
		age = "";
		link = "";
		user_id = "";
		remark = "";
		create_time = "";
		status_cd = "";
		owner_type_id= "";
		community_id = "";
		id_card = "";
		state = "";
		owner_flag = "";
		address = "";
	}
};

// 给PtrPreStoreFeeDO智能指针设定一个别名方便使用
typedef std::shared_ptr<BuildingOwnerDO> PtrBuildingOwnerDO;
#endif