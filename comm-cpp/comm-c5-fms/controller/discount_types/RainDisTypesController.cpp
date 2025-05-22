#include "stdafx.h"
#include "RainDisTypesController.h"

RainDisTypesJsonVO::Wrapper RainDisTypesController::execGetTypes(const RainDisTypesGetDTO::Wrapper& dto, const PayloadDTO& payload)
{
	return RainDisTypesJsonVO::Wrapper();
}

RainDisTypesPageJsonVO::Wrapper RainDisTypesController::execQueryAll(const RainDisTypesQuery::Wrapper& query)
{
	return RainDisTypesPageJsonVO::Wrapper();
}

StringJsonVO::Wrapper RainDisTypesController::execAddTypes(const RainDisTypesAddDTO::Wrapper& dto, const PayloadDTO& payload)
{
	return StringJsonVO::Wrapper();
}