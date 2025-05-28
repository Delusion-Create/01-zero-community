#pragma once

#ifndef _QueryRepairDetails_VO_
#define _QueryRepairDetails_VO_

#include "../../GlobalInclude.h"
#include "../../dto/repair_report/RepairDetailsDTO.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 显示保修明细的JsonVO，用于响应给客户端的Json对象
 */
class QueryRepairDetailsJsonVO : public JsonVO<QueryRepairDetailsAllDTO::Wrapper> {
	DTO_INIT(QueryRepairDetailsJsonVO, JsonVO<QueryRepairDetailsAllDTO::Wrapper>);
};

/**
 * 报修明细分页显示JsonVO，用于响应给客户端的Json对象
 */
//class QueryRepairDetailsPageJsonVO : public JsonVO<QueryRepairDetailsJsonVO::Wrapper> {
//	DTO_INIT(QueryRepairDetailsPageJsonVO, JsonVO<QueryRepairDetailsJsonVO::Wrapper>);
//};

#include OATPP_CODEGEN_END(DTO)

#endif // !_SAMPLE_VO_