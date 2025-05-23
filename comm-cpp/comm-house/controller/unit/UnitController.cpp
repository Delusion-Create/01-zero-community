#include "stdafx.h"
#include "UnitController.h"

UnitJsonVO::Wrapper UnitController::execQueryUnit(const UnitQuery::Wrapper& query)
{
	auto vo = UnitJsonVO::createShared();
	return vo;
}

StringJsonVO::Wrapper UnitController::execQueryName(const String& floor_id)
{
	auto vo = StringJsonVO::createShared();
	return vo;
}