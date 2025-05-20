#pragma once

#ifndef _INSPCETIONREPORTVO_H_
#define _INSPCETIONREPORTVO_H_

#include "../../GlobalInclude.h"
#include "../../dto/inspection_report/InspectionReportDTO.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 巡检报表显示JsonVO，用于响应给客户端的Json对象
 */
class InspectionPointStatisticJsonVO : public JsonVO<InspectionPointStatisticDTO::Wrapper> {
	DTO_INIT(InspectionPointStatisticJsonVO, JsonVO<InspectionPointStatisticDTO::Wrapper>);
};

/**
 * 巡检报表分页显示JsonVO，用于响应给客户端的Json对象
 */
class InspectionPointStatisticPageJsonVO : public JsonVO<InspectionPointStatisticDTO::Wrapper> {
	DTO_INIT(InspectionPointStatisticPageJsonVO, JsonVO<InspectionPointStatisticDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)

#endif // !_INSPCETIONREPORTVO_H_