#pragma once
#ifndef _UNIT_SERVICE_
#define _UNIT_SERVICE_

#include "domain/vo/unit/UnitVO.h"
#include "domain/query/unit/UnitQuery.h"
#include "domain/dto/unit/UnitDTO.h"

class UnitService
{
public:
	UnitPageDTO::Wrapper listUnit(const UnitQuery::Wrapper& query);
	UnitPageDTO::Wrapper listUnitWithFloorNum(const UnitQuery::Wrapper& query);
};

#endif