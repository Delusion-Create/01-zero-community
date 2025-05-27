#pragma once
#ifndef _ANALYSISARREARS_DTO_H_
#define _ANALYSISARREARS_DTO_H_

#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

// 未收情况表DTO
class AnalysisArrearsBasicDTO : public oatpp::DTO
{
	DTO_INIT(AnalysisArrearsBasicDTO, DTO);
	// 楼栋号
	DTO_FIELD(String, buildingNum);
	DTO_FIELD_INFO(buildingNum) {
		info->description = ZH_WORDS_GETTER("analysis-arrears.field.building-id");
	}
	// 总未收金额
	DTO_FIELD(Float64, totalArrear);
	DTO_FIELD_INFO(totalArrear) {
		info->description = ZH_WORDS_GETTER("analysis-arrears.field.total-arrear");
	}
	// 本年度未收金额
	DTO_FIELD(Float64, thisYearTotalArrear);
	DTO_FIELD_INFO(thisYearTotalArrear) {
		info->description = ZH_WORDS_GETTER("analysis-arrears.field.this-year-total-arrear");
	}
	// 之前未收金额
	DTO_FIELD(Float64, beforeTotalArrear);
	DTO_FIELD_INFO(beforeTotalArrear) {
		info->description = ZH_WORDS_GETTER("analysis-arrears.field.before-total-arrear");
	}
};

// 未收明细表DTO
class AnalysisArrearsDetailDTO : public AnalysisArrearsBasicDTO
{
	DTO_INIT(AnalysisArrearsDetailDTO, AnalysisArrearsBasicDTO);
	// 房号 
	DTO_FIELD(String, roomNum);
	DTO_FIELD_INFO(roomNum) {
		info->description = ZH_WORDS_GETTER("analysis-arrears.field.room-id");
	}
	// 面积
	DTO_FIELD(Float64, area);
	DTO_FIELD_INFO(area) {
		info->description = ZH_WORDS_GETTER("analysis-arrears.field.area");
	}
	// 费用
	DTO_FIELD(Float64, fee);
	DTO_FIELD_INFO(fee) {
		info->description = ZH_WORDS_GETTER("analysis-arrears.field.fee");
	}
	// 费用开始时间
	DTO_FIELD(String, feeBeginTime);
	DTO_FIELD_INFO(feeBeginTime) {
		info->description = ZH_WORDS_GETTER("analysis-arrears.field.fee-begin-time");
	}
	// 费用结束时间
	DTO_FIELD(String, feeEndTime);
	DTO_FIELD_INFO(feeEndTime) {
		info->description = ZH_WORDS_GETTER("analysis-arrears.field.fee-end-time");
	}
};

// 当月收费情况DTO
class AnalysisArrearsMonthDTO : public oatpp::DTO
{
	DTO_INIT(AnalysisArrearsMonthDTO, DTO);
	// 楼栋号
	DTO_FIELD(String, buildingNum);
	DTO_FIELD_INFO(buildingNum) {
		info->description = ZH_WORDS_GETTER("analysis-arrears.field.building-id");
	}
	// 每月应收金额
	DTO_FIELD(Float64, everyMonthArrear);
	DTO_FIELD_INFO(everyMonthArrear) {
		info->description = ZH_WORDS_GETTER("analysis-arrears.field.every-month-arrear");
	}
	// 本月实收金额
	DTO_FIELD(Float64, thisMonthCollect);
	DTO_FIELD_INFO(thisMonthCollect) {
		info->description = ZH_WORDS_GETTER("analysis-arrears.field.this-month-collect");
	}
	// 本月实收中属于之前月部分
	DTO_FIELD(Float64, thisMonthCollectForThisYear);
	DTO_FIELD_INFO(thisMonthCollectForThisYear) {
		info->description = ZH_WORDS_GETTER("analysis-arrears.field.this-month-collect-for-this-year");
	}
	// 本月实收中属于本月部分
	DTO_FIELD(Float64, thisMonthCollectForThisMonth);
	DTO_FIELD_INFO(thisMonthCollectForThisMonth) {
		info->description = ZH_WORDS_GETTER("analysis-arrears.field.this-month-collect-for-this-month");
	}
	// 本月实收中属于下一月部分
	DTO_FIELD(Float64, thisMonthCollectForNextMonth);
	DTO_FIELD_INFO(thisMonthCollectForNextMonth) {
		info->description = ZH_WORDS_GETTER("analysis-arrears.field.this-month-collect-for-next-month");
	}
	// 本月实收中属于之前年部分
	DTO_FIELD(Float64, thisMonthCollectForBefore);
	DTO_FIELD_INFO(thisMonthCollectForBefore) {
		info->description = ZH_WORDS_GETTER("analysis-arrears.field.this-month-collect-for-before");
	}
};

class AnalysisArrearsBasicListPageDTO : public PageDTO<AnalysisArrearsBasicDTO::Wrapper>
{
	DTO_INIT(AnalysisArrearsBasicListPageDTO, PageDTO<AnalysisArrearsBasicDTO::Wrapper>);
};

class AnalysisArrearsDetailListPageDTO : public PageDTO<AnalysisArrearsDetailDTO::Wrapper>
{
	DTO_INIT(AnalysisArrearsDetailListPageDTO, PageDTO<AnalysisArrearsDetailDTO::Wrapper>);
};

class AnalysisArrearsMonthListPageDTO : public PageDTO<AnalysisArrearsMonthDTO::Wrapper>
{
	DTO_INIT(AnalysisArrearsMonthListPageDTO, PageDTO<AnalysisArrearsMonthDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)
#endif // !_ANALYSISARREARS_DTO_H_