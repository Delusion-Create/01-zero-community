#include "stdafx.h"
#include "ExpedetController.h"

CostStatePageJsonVO::Wrapper ExpedetController::execQueryAll(const CostStateQuery::Wrapper& query) {
	return{};
}

std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse> ExpedetController::execExportAll(const CostStateQuery::Wrapper& query)
{
	return std::shared_ptr<OutgoingResponse>();
}

