#include "stdafx.h"
#include "ClassificationTableController.h"
#include <iostream>
#include "../ApiDeclarativeServicesHelper.h"
#include "ExcelComponent.h"
#include "SimpleDateTimeFormat.h"

ClassificationTablePageJsonVO::Wrapper ClassificationTableController::execQueryClassificationTable(const ClassificationTableQuery::Wrapper& query)
{
	return ClassificationTablePageJsonVO::createShared();
}
std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse> ClassificationTableController::execExportClassificationTable(const ClassificationTableQuery::Wrapper& query)
{
	return nullptr;
}