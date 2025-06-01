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
#ifndef _PRININFO_QUERY_
#define _PRINTINFO_QUERY_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO);
/**
 * 导出打印信息的分页查询对象
 */
class PrintInfoQuery : public PageQuery
{
	DTO_INIT(PrintInfoQuery, PageQuery);

	// 业主
	API_DTO_FIELD_DEFAULT(String, owner_name, ZH_WORDS_GETTER("PrintInfo.field.owner_name"));
	// 业主id
	API_DTO_FIELD_DEFAULT(String, owner_id, ZH_WORDS_GETTER("PrintInfo.field.owner_id"));
	// 联系方式
	API_DTO_FIELD_DEFAULT(String, link, ZH_WORDS_GETTER("PrintInfo.field.link"));
};

#include OATPP_CODEGEN_END(DTO)
#endif