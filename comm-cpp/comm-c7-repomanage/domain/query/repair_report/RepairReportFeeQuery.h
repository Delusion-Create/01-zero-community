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
#ifndef _REPAIRREPORTQUERY_H_
#define _REPAIRREPORTQUERY_H_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 示例分页查询对象
 */
class RepairReportQuery : public PageQuery
{
	DTO_INIT(RepairReportQuery, DTO);
	// 报修服务种类
	API_DTO_FIELD_DEFAULT(String, repairType, ZH_WORDS_GETTER("repair-report-fee.field.repairType"));
	// 起始时间
	API_DTO_FIELD_DEFAULT(String, startTime, ZH_WORDS_GETTER("repair-report-fee.field.startTime"));
	// 终止时间
	API_DTO_FIELD_DEFAULT(String, endTime, ZH_WORDS_GETTER("repair-report-fee.field.endTime"));
};

#include OATPP_CODEGEN_END(DTO)
#endif // !_SAMPLE_QUERY_