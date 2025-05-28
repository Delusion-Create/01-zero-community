#pragma once

#ifndef _ANALYSIS_ARREARS_SERVICE_H_
#define _ANALYSIS_ARREARS_SERVICE_H_
#include "../../../domain/vo/analysis_arrears/AnalysisArrearsVO.h"
#include "../../../domain/query/analysis_arrears/AnalysisArrearsQuery.h"
#include "../../../domain/dto/analysis_arrears/AnalysisArrearsDTO.h"

/**
 * 示例服务实现，演示基础的示例服务实现
 */
class AnalysisArrearsService
{
public:
	// 分页查询所有数据
	AnalysisArrearsBasicListPageDTO::Wrapper listAllBasic(const AnalysisArrearsQuery::Wrapper& query, const PayloadDTO& payload);
	AnalysisArrearsDetailListPageDTO::Wrapper listAllDetail(const AnalysisArrearsQuery::Wrapper& query, const PayloadDTO& payload);
	AnalysisArrearsMonthListPageDTO::Wrapper listAllMonth(const AnalysisArrearsQuery::Wrapper& query, const PayloadDTO& payload);
};

#endif // !_ANALYSIS_ARREARS_SERVICE_H_
