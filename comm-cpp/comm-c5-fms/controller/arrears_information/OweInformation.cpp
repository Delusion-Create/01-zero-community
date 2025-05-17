#include "OweInformation.h"
std::shared_ptr<oatpp::web::server::api::ApiController::OutgoingResponse> OweInformationController::downloadOweInformation(const String& filename)
{
	return nullptr;
}
CombineOweInformationJsonVO::Wrapper OweInformationController::execOweQuery(const OweInformationQuery::Wrapper& query)
{
	auto resjvo = CombineOweInformationJsonVO::createShared();;
	return resjvo;
}