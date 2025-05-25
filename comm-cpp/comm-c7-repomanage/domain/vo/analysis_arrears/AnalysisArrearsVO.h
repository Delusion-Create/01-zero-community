#pragma once

#ifndef _ANALYSISARREARS_VO_H_
#define _ANALYSISARREARS_VO_H_

#include "../../GlobalInclude.h"
#include "../../dto/analysis_arrears/AnalysisArrearsDTO.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 示例分页显示JsonVO，用于响应给客户端的Json对象
 */
class AnalysisArrearsPageJsonVO : public JsonVO<AnalysisArrearsListPageDTO::Wrapper> {
	DTO_INIT(AnalysisArrearsPageJsonVO, JsonVO<AnalysisArrearsListPageDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)

#endif // !_ANALYSISARREARS_VO_H_
