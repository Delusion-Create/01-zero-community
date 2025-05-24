#include "stdafx.h"
#include "UnitController.h"
#include "../../service/unit/UnitService.h"
#include "../ApiDeclarativeServicesHelper.h"
#include "ExcelComponent.h"
#include "SimpleDateTimeFormat.h"

UnitPageJsonVO::Wrapper UnitController::execQueryUnit(const UnitQuery::Wrapper& query)
{
	UnitService service;
	auto result = service.listUnit(query);
	auto jvo = UnitPageJsonVO::createShared();
	jvo->success(result);
	return jvo;
}

UnitPageJsonVO::Wrapper UnitController::execQueryUnitWithFloorNum(const UnitQuery::Wrapper& query)
{
	UnitService service;
	auto result = service.listUnitWithFloorNum(query);
	auto jvo = UnitPageJsonVO::createShared();
	jvo->success(result);
	return jvo;
}