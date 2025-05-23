#include "stdafx.h"
#include "AnalysisArrearsController.h"
#include <iostream>
#include "../../ApiDeclarativeServicesHelper.h"
#include "ExcelComponent.h"
#include "SimpleDateTimeFormat.h"

AnalysisArrearsPageJsonVO::Wrapper AnalysisArrearsController::execQueryAnalysisArrearsBasic(const AnalysisArrearsQuery::Wrapper& query)
{
	return AnalysisArrearsPageJsonVO::createShared();
}

AnalysisArrearsPageJsonVO::Wrapper AnalysisArrearsController::execQueryAnalysisArrearsDetail(const AnalysisArrearsQuery::Wrapper& query)
{
	return AnalysisArrearsPageJsonVO::createShared();
}

AnalysisArrearsPageJsonVO::Wrapper AnalysisArrearsController::execQueryAnalysisArrearsMonth(const AnalysisArrearsQuery::Wrapper& query)
{
	return AnalysisArrearsPageJsonVO::createShared();
}
