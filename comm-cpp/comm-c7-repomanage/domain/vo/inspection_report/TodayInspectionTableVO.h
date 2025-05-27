#pragma once

#ifndef _TODAY_INSPECTION_TABLE_VO_H_
#define _TODAY_INSPECTION_TABLE_VO_H_
//TodayInspectionTableVO
#include "domain/GlobalInclude.h"
#include "domain/dto/inspection_report/TodayInspectionTableDTO.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 今日巡检报表显示JsonVO，用于响应给客户端的Json对象
 */
class TodayInspectionTableJsonVO : public JsonVO<TodayInspectionTableDTO::Wrapper> {
	DTO_INIT(TodayInspectionTableJsonVO, JsonVO<TodayInspectionTableDTO::Wrapper>);
};

/**
 * 今日巡检报表分页显示JsonVO，用于响应给客户端的Json对象
 */
class TodayInspectionTablePageJsonVO : public JsonVO<TodayInspectionTableDTO::Wrapper> {
	DTO_INIT(TodayInspectionTablePageJsonVO, JsonVO<TodayInspectionTableDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)

#endif // !_TODAY_INSPECTION_TABLE_VO_H_