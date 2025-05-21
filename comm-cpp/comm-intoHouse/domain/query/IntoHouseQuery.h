#pragma once
/*
 Copyright Zero One Star. All rights reserved.

 @Author: awei
 @Date: 2022/10/25 11:36:29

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
#ifndef _INTOHOUSE_QUERY_
#define _INTOHOUSE_QUERY_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 示例分页查询对象
 */
class IntoHouseQuery : public PageQuery
{
	DTO_INIT(IntoHouse, PageQuery);

	// 主键 关系id
	API_DTO_FIELD_DEFAULT(String, rel_id, ZH_WORDS_GETTER(""));
	// 业主ID
	API_DTO_FIELD_DEFAULT(String, owner_id, ZH_WORDS_GETTER(""));
	// 房间ID
	API_DTO_FIELD_DEFAULT(String, room_id, ZH_WORDS_GETTER(""));
	// 业务ID
	API_DTO_FIELD_DEFAULT(String, b_id, ZH_WORDS_GETTER(""));
	// 业务状态
	API_DTO_FIELD_DEFAULT(String, state, ZH_WORDS_GETTER(""));
	// 用户ID
	API_DTO_FIELD_DEFAULT(String, user_id, ZH_WORDS_GETTER(""));
	// 备注
	API_DTO_FIELD_DEFAULT(String, remark, ZH_WORDS_GETTER(""));
	// 创建时间
	API_DTO_FIELD_DEFAULT(String, createTime, ZH_WORDS_GETTER(""));
	// 数据状态
	API_DTO_FIELD_DEFAULT(String, status, ZH_WORDS_GETTER(""));
	// 起租时间
	API_DTO_FIELD_DEFAULT(String, start_time, ZH_WORDS_GETTER(""));
	// 结束时间
	API_DTO_FIELD_DEFAULT(String, end_time, ZH_WORDS_GETTER(""));
};


#include OATPP_CODEGEN_BEGIN(DTO)
#endif
