#pragma once
/*
 Copyright Zero One Star. All rights reserved.

 @Author: awei
 @Date: 2022/10/25 10:59:38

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
#ifndef _HOUSE_DTO_
#define _HOUSE_DTO_
#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 示例新增数据传输对象
 */
class HouseAddDTO : public oatpp::DTO
{
	DTO_INIT(HouseAddDTO, DTO);
	// 姓名
	DTO_FIELD(String, name);
	DTO_FIELD_INFO(name) {
		info->description = ZH_WORDS_GETTER("house.home.name.summary");
	}


	// 地址
	/*DTO_FIELD(String, address);
	DTO_FIELD_INFO(address) {
		info->description = ZH_WORDS_GETTER("house.home.address.summary");
	}*/

	// 门牌号
	DTO_FIELD(String, doorNumber);
	DTO_FIELD_INFO(doorNumber) {
		info->description = ZH_WORDS_GETTER("house.home.doorNumber.summary");
	}

	// 面积
	DTO_FIELD(String, area);
	DTO_FIELD_INFO(area) {
		info->description = ZH_WORDS_GETTER("house.home.area.summary");
	}

	// 用户电话号
	DTO_FIELD(String, phoneNumber);
	DTO_FIELD_INFO(phoneNumber) {
		info->description = ZH_WORDS_GETTER("house.home.phoneNumber.summary");
	}


	// 关联一个PayloadDTO负载数据对象
	CC_SYNTHESIZE(const PayloadDTO*, _payload, Payload);
};

/**
 * 示例删除数据传输对象
 */
class HouseRemoveDTO : public oatpp::DTO
{
	DTO_INIT(HouseRemoveDTO, DTO);
	// 房屋编号
	DTO_FIELD(String, id);
	DTO_FIELD_INFO(id) {
		info->description = ZH_WORDS_GETTER("house.home.id.summary");
	}
};

/**
 * 示例传输对象
 */
class HouseDTO : public HouseAddDTO
{
	DTO_INIT(HouseDTO, HouseAddDTO);
	// 编号
	DTO_FIELD(String, id);
	DTO_FIELD_INFO(id) {
		info->description = ZH_WORDS_GETTER("house.home.id.summary");
	}

	// 创建时间
	DTO_FIELD(String, createTime);
	DTO_FIELD_INFO(createTime) {
		info->description = ZH_WORDS_GETTER("house.home.createTime.summary");
	}
};


#include OATPP_CODEGEN_END(DTO)
#endif // !_SAMPLE_DTO_