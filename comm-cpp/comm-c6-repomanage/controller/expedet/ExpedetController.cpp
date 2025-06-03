#include "stdafx.h"
#include "ExpedetController.h"
#include "../../service/expedet/ExpeDetService.h"
#include "../ApiDeclarativeServicesHelper.h"
#include "SimpleDateTimeFormat.h"




//房屋
BuildingExpedetJsonVO::Wrapper ExpedetController::executeQueryBuildingFeeDetaile(const oatpp::Object<ExpedetBuildingFeeDetailQuery>& query)
{
	return {};
}

std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse> ExpedetController::execExportBuildingFeeDetaile(const ExpedetBuildingFeeDetailQuery::Wrapper& query)
{

	return std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse>();
}


//业主
OwnerExpedetJsonVO::Wrapper ExpedetController::executeQueryOwnerFeeDetaile(const oatpp::Object<ExpedetOwnerFeeDetailQuery>& query)
{
	return {};
}

std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse> ExpedetController::execExportOwnerFeeDetaile(const ExpedetOwnerFeeDetailQuery::Wrapper& query)
{
	return std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse>();
}


//合同
ContractExpedetJsonVO::Wrapper ExpedetController::executeQueryContractFeeDetaile(const oatpp::Object<ExpedetContractFeeDetailQuery>& query)
{
	return {};
}

std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse> ExpedetController::execExportContractFeeDetaile(const ExpedetContractFeeDetailQuery::Wrapper& query)
{
	return std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse>();
}


//车辆
CarExpedetJsonVO::Wrapper ExpedetController::executeQueryCarFeeDetaile(const oatpp::Object<ExpedetCarFeeDetailQuery>& query)
{
	return {};
}

std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse> ExpedetController::execExportCarFeeDetaile(const ExpedetCarFeeDetailQuery::Wrapper& query)
{
	return std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse>();
}
