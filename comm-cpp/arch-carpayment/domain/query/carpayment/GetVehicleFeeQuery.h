#pragma once
/*
 Copyright Zero One Star. All rights reserved.

 @Author: awei
 @Date: 2022/12/03 11:01:02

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

// 你知道的这个通过ById查询，其实可以不写query层的，但是又怕有用就没删了
#ifndef _GETVEHICLEFEEQUERY_H_
#define _GETVEHICLEFEEQUERY_H_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 定义一个查询车辆费用信息的数据传输模型
 */
class GetVehicleFeeQuery : public PageQuery
{
	DTO_INIT(GetVehicleFeeQuery, PageQuery);

	// 业主名称
	API_DTO_FIELD_DEFAULT(String, owner_name, ZH_WORDS_GETTER("user.field.ownerName"));
	// 业主联系方式
	API_DTO_FIELD_DEFAULT(String, link, ZH_WORDS_GETTER("fee.field.link"));
};

#include OATPP_CODEGEN_END(DTO)
#endif // !_VEHICLEFEEQUERY_H_