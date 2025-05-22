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
#ifndef _SAMPLE_DTO_
#define _SAMPLE_DTO_
#include "ApiHelper.h"
#include "Macros.h"
#include "ServerInfo.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 示例新增数据传输对象
 */
class CommunitySpaceMgrAddDTO : public oatpp::DTO
{
	DTO_INIT(CommunitySpaceMgrAddDTO, DTO);
	// 场地名称
	DTO_FIELD(String, name);
	DTO_FIELD_INFO(name) {
		info->description = ZH_WORDS_GETTER("CommunitySpaceMgr.field.name");
	}
	DTO_FIELD(Int32, fee_money);
	DTO_FIELD_INFO(fee_money) {
		info->description = ZH_WORDS_GETTER("CommunitySpaceMgr.field.fee_money");
	}
	DTO_FIELD(Int32, start_time);
	DTO_FIELD_INFO(start_time) {
		info->description = ZH_WORDS_GETTER("CommunitySpaceMgr.field.start_time");
	}
	DTO_FIELD(Int32, end_time);
	DTO_FIELD_INFO(end_time) {
		info->description = ZH_WORDS_GETTER("CommunitySpaceMgr.field.end_time");
	}
	DTO_FIELD(String, admin_name);
	DTO_FIELD_INFO(admin_name) {
		info->description = ZH_WORDS_GETTER("CommunitySpaceMgr.field.admin_name");
	}
	DTO_FIELD(String, tel);
	DTO_FIELD_INFO(tel) {
		info->description = ZH_WORDS_GETTER("CommunitySpaceMgr.field.tel");
	}
	
	// 关联一个PayloadDTO负载数据对象
	CC_SYNTHESIZE(const PayloadDTO*, _payload, Payload);
};
/**
 * 示例传输对象
 */
class CommunitySpaceMgrDTO : public CommunitySpaceMgrAddDTO
{
	DTO_INIT(CommunitySpaceMgrDTO, CommunitySpaceMgrAddDTO);
	// 编号
	// 场地id
	DTO_FIELD(String, space_id);
	DTO_FIELD_INFO(space_id) {
		info->description = ZH_WORDS_GETTER("CommunitySpaceMgr.field.space_id");
	}
	DTO_FIELD(String, community_id);
	DTO_FIELD_INFO(community_id) {
		info->description = ZH_WORDS_GETTER("CommunitySpaceMgr.field.community_id");
	}
};
/**
 * 示例分页传输对象
 */
class CommunitySpaceMgrPageDTO : public PageDTO<CommunitySpaceMgrDTO::Wrapper>
{
	DTO_INIT(CommunitySpaceMgrDTO, PageDTO<CommunitySpaceMgrDTO::Wrapper>);
};




//----------------------------------------------------------------------------------------------------------




/**
 * 示例新增数据传输对象
 */
class CommunitySpaceTimeMgrAddDTO : public oatpp::DTO
{
	DTO_INIT(CommunitySpaceTimeMgrAddDTO, DTO);
	// 场地名称
	DTO_FIELD(Boolean, t0);
	DTO_FIELD_INFO(t0) {
		info->description = ZH_WORDS_GETTER("CommunitySpaceMgr.field.t0");
	}
	DTO_FIELD(Boolean, t1);
	DTO_FIELD_INFO(t1) {
		info->description = ZH_WORDS_GETTER("CommunitySpaceMgr.field.t1");
	}
	DTO_FIELD(Boolean, t2);
	DTO_FIELD_INFO(t2) {
		info->description = ZH_WORDS_GETTER("CommunitySpaceMgr.field.t2");
	}
	DTO_FIELD(Boolean, t3);
	DTO_FIELD_INFO(t3) {
		info->description = ZH_WORDS_GETTER("CommunitySpaceMgr.field.t3");
	}
	DTO_FIELD(Boolean, t4);
	DTO_FIELD_INFO(t4) {
		info->description = ZH_WORDS_GETTER("CommunitySpaceMgr.field.t4");
	}
	DTO_FIELD(Boolean, t5);
	DTO_FIELD_INFO(t5) {
		info->description = ZH_WORDS_GETTER("CommunitySpaceMgr.field.t5");
	}
	DTO_FIELD(Boolean, t6);
	DTO_FIELD_INFO(t6) {
		info->description = ZH_WORDS_GETTER("CommunitySpaceMgr.field.t6");
	}
	DTO_FIELD(Boolean, t7);
	DTO_FIELD_INFO(t7) {
		info->description = ZH_WORDS_GETTER("CommunitySpaceMgr.field.t7");
	}
	DTO_FIELD(Boolean, t8);
	DTO_FIELD_INFO(t8) {
		info->description = ZH_WORDS_GETTER("CommunitySpaceMgr.field.t8");
	}
	DTO_FIELD(Boolean, t9);
	DTO_FIELD_INFO(t9) {
		info->description = ZH_WORDS_GETTER("CommunitySpaceMgr.field.t9");
	}
	DTO_FIELD(Boolean, t10);
	DTO_FIELD_INFO(t10) {
		info->description = ZH_WORDS_GETTER("CommunitySpaceMgr.field.t10");
	}
	DTO_FIELD(Boolean, t11);
	DTO_FIELD_INFO(t11) {
		info->description = ZH_WORDS_GETTER("CommunitySpaceMgr.field.t11");
	}
	DTO_FIELD(Boolean, t12);
	DTO_FIELD_INFO(t12) {
		info->description = ZH_WORDS_GETTER("CommunitySpaceMgr.field.t12");
	}
	DTO_FIELD(Boolean, t13);
	DTO_FIELD_INFO(t13) {
		info->description = ZH_WORDS_GETTER("CommunitySpaceMgr.field.t13");
	}
	DTO_FIELD(Boolean, t14);
	DTO_FIELD_INFO(t14) {
		info->description = ZH_WORDS_GETTER("CommunitySpaceMgr.field.t14");
	}
	DTO_FIELD(Boolean, t15);
	DTO_FIELD_INFO(t15) {
		info->description = ZH_WORDS_GETTER("CommunitySpaceMgr.field.t15");
	}
	DTO_FIELD(Boolean, t16);
	DTO_FIELD_INFO(t16) {
		info->description = ZH_WORDS_GETTER("CommunitySpaceMgr.field.t16");
	}
	DTO_FIELD(Boolean, t17);
	DTO_FIELD_INFO(t17) {
		info->description = ZH_WORDS_GETTER("CommunitySpaceMgr.field.t17");
	}
	DTO_FIELD(Boolean, t18);
	DTO_FIELD_INFO(t18) {
		info->description = ZH_WORDS_GETTER("CommunitySpaceMgr.field.t18");
	}
	DTO_FIELD(Boolean, t19);
	DTO_FIELD_INFO(t19) {
		info->description = ZH_WORDS_GETTER("CommunitySpaceMgr.field.t19");
	}
	DTO_FIELD(Boolean, t20);
	DTO_FIELD_INFO(t20) {
		info->description = ZH_WORDS_GETTER("CommunitySpaceMgr.field.t20");
	}
	DTO_FIELD(Boolean, t21);
	DTO_FIELD_INFO(t21) {
		info->description = ZH_WORDS_GETTER("CommunitySpaceMgr.field.t21");
	}
	DTO_FIELD(Boolean, t22);
	DTO_FIELD_INFO(t22) {
		info->description = ZH_WORDS_GETTER("CommunitySpaceMgr.field.t22");
	}
	DTO_FIELD(Boolean, t23);
	DTO_FIELD_INFO(t23) {
		info->description = ZH_WORDS_GETTER("CommunitySpaceMgr.field.t23");
	}

	// 关联一个PayloadDTO负载数据对象
	CC_SYNTHESIZE(const PayloadDTO*, _payload, Payload);
};

/**
 * 示例传输对象
 */
class CommunitySpaceTimeMgrDTO : public CommunitySpaceTimeMgrAddDTO
{
	DTO_INIT(CommunitySpaceTimeMgrDTO, CommunitySpaceTimeMgrAddDTO);
};

/**
 * 示例分页传输对象
 */
class CommunitySpaceTimeMgrPageDTO : public PageDTO<CommunitySpaceTimeMgrDTO::Wrapper>
{
	DTO_INIT(CommunitySpaceTimeMgrPageDTO, PageDTO<CommunitySpaceTimeMgrDTO::Wrapper>);
};


#include OATPP_CODEGEN_END(DTO)
#endif // !_SAMPLE_DTO_