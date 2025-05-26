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
#ifndef _OWNER_DO_
#define _OWNER_DO_
#include "../DoInclude.h"  // 包含项目公共头文件

/**
 * 业主数据库实体类
 * 对应数据库表: owner
 */
class OwnerDO
{
	// 业主ID
	CC_SYNTHESIZE(std::string, ownerId, OwnerId);
	// 业主姓名
	CC_SYNTHESIZE(std::string, name, Name);
	// 性别
	CC_SYNTHESIZE(std::string, gender, Gender);
	// 年龄
	CC_SYNTHESIZE(int, age, Age);
	// 身份证号
	CC_SYNTHESIZE(std::string, idCard, IdCard);
	// 联系方式
	CC_SYNTHESIZE(std::string, contact, Contact);
	// 创建人
	CC_SYNTHESIZE(std::string, createBy, CreateBy);
	// 创建时间
	CC_SYNTHESIZE(std::string, createTime, CreateTime);
	// 修改人
	CC_SYNTHESIZE(std::string, updateBy, UpdateBy);
	// 修改时间
	CC_SYNTHESIZE(std::string, updateTime, UpdateTime);

public:
	OwnerDO() {
		ownerId = "";
		name = "";
		gender = "";
		age = -1;
		idCard = "";
		contact = "";
		createBy = "";
		createTime = "";
		updateBy = "";
		updateTime = "";
	}
};

// 给OwnerDO智能指针设定一个别名方便使用
typedef std::shared_ptr<OwnerDO> PtrOwnerDO;

#endif // !_OWNER_DO_#pragma once
