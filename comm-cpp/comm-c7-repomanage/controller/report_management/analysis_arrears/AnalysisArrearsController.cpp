#include "stdafx.h"
#include "AnalysisArrearsController.h"
#include <iostream>
#include "../../ApiDeclarativeServicesHelper.h"
#include "ExcelComponent.h"
#include "SimpleDateTimeFormat.h"

AnalysisArrearsBasicPageJsonVO::Wrapper AnalysisArrearsController::execQueryAnalysisArrearsBasic(const AnalysisArrearsQuery::Wrapper& query)
{
	return AnalysisArrearsBasicPageJsonVO::createShared();
}

AnalysisArrearsDetailPageJsonVO::Wrapper AnalysisArrearsController::execQueryAnalysisArrearsDetail(const AnalysisArrearsQuery::Wrapper& query)
{
	return AnalysisArrearsDetailPageJsonVO::createShared();
}

AnalysisArrearsMonthPageJsonVO::Wrapper AnalysisArrearsController::execQueryAnalysisArrearsMonth(const AnalysisArrearsQuery::Wrapper& query)
{
	return AnalysisArrearsMonthPageJsonVO::createShared();
}
