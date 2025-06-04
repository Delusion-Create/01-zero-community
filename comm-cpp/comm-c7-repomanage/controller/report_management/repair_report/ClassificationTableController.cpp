#include "stdafx.h"
#include "ClassificationTableController.h"
#include "../../ApiDeclarativeServicesHelper.h"
//#include "../comm-c7-repomanage/service/repair_report/ClassificationTableService.h"
#include "ServerInfo.h"
#include "NacosClient.h"
#include "FastDfsClient.h"
#include "SimpleDateTimeFormat.h"
#include "ExcelComponent.h"
ClassificationTablePageJsonVO::Wrapper ClassificationTableController::execQueryClassificationTable(const ClassificationTableQuery::Wrapper& query)
{
	return {};
}
std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse> 
ClassificationTableController::execExportExcel()
{
	
	return {};
}