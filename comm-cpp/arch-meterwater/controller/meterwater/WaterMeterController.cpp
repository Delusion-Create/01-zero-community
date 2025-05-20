#include "stdafx.h"
#include "WaterMeterController.h"
#include "../../lib-oatpp/include/ApiHelper.h"

WaterMeterPageJsonVO::Wrapper WaterMeterController::executeQueryMeter(const WaterMeterQuery::Wrapper& query)
{
	return {};
}

ListJsonVO<String>::Wrapper WaterMeterController::executeRemoveMeter(const List<String>& remove)
{
	return {};
}

StringJsonVO::Wrapper WaterMeterController::executeModifyMeter(const WaterMeterDTO::Wrapper& dto, const PayloadDTO& payload)
{
	return {};
}

StringJsonVO::Wrapper WaterMeterController::executeAddMeter(const WaterMeterAddDTO::Wrapper& dto, const PayloadDTO& payload)
{
	return {};
}
