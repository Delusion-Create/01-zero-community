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
#ifndef _HOUSE_DO_
#define _HOUSE_DO_
#include "../DoInclude.h"

/**
 * 示例房屋数据库实体类
 */
class HouseDO
{
	// 房屋编号
	CC_SYNTHESIZE(string, id, Id);
	// 房屋姓名
	CC_SYNTHESIZE(string, name, Name);
	// 房屋门牌号
	CC_SYNTHESIZE(string, doorNumber, DoorNumber);
	// 用户电话号
	CC_SYNTHESIZE(string, phoneNumber, PhoneNumber);
	// 房屋位置
	//CC_SYNTHESIZE(string, address, Address);
	// 房屋面积
	CC_SYNTHESIZE(string, area, Area);
	// 购房时间
	CC_SYNTHESIZE(string, createTime, CreateTime);
	
public:
	HouseDO() {
		id = "";
		name = "";
		doorNumber = "";
		area = "";
		phoneNumber = "";
	}
};

// 给HouseDO智能指针设定一个别名方便使用
typedef std::shared_ptr<HouseDO> PtrHouseDO;
#endif // !_HOUSE_DO_
