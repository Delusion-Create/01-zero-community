#include "stdafx.h"
#include "PaydetController.h"

#include "../../service/paydet/PayDetService.h"

#include "../ApiDeclarativeServicesHelper.h"
#include "ExcelComponent.h"
#include "SimpleDateTimeFormat.h"

// 获取缴费明细列表接口
GetPaydetJsonVO::Wrapper PaydetController::execQueryGetPaydet(const GetPaydetQuery::Wrapper& query) {
	return {};
}

//std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse> PaydetController::execExportPaydet(const GetPaydetQuery::Wrapper& query)
//{
//	return {};
//}

// 导出缴费明细接口
//ExportPaydetVO::Wrapper PaydetController::execQueryExportPaydet(const ExportPaydetQuery::Wrapper& query) {/*
//	return {};
//}*/
//
