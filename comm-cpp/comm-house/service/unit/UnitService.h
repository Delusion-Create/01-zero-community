#pragma once
#ifndef _UNIT_SERVICE_
#define _UNIT_SERVICE_

#include "domain/vo/unit/UnitVO.h"
#include "domain/query/unit/UnitQuery.h"
#include "domain/dto/unit/UnitDTO.h"

class UnitService
{
public:
	UnitPageDTO::Wrapper getUnit(const UnitQuery::Wrapper& query);
	UnitDTO::Wrapper getName(const string& floor_id);
};

#endif