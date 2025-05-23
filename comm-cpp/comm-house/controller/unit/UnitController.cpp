#include "stdafx.h"
#include "UnitController.h"
#include "../../service/unit/UnitService.h"
#include "../ApiDeclarativeServicesHelper.h"
#include "ExcelComponent.h"
#include "SimpleDateTimeFormat.h"

UnitPageJsonVO::Wrapper UnitController::execQueryUnit(const UnitQuery::Wrapper& query)
{
	UnitService service;
	auto result = service.getUnit(query);
	auto jvo = UnitPageJsonVO::createShared();
	jvo->success(result);
	return jvo;
}

StringJsonVO::Wrapper UnitController::execQueryName(const String& floor_id)
{
	auto vo = StringJsonVO::createShared();
	return vo;
}