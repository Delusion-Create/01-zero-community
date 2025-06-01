#pragma once
#ifndef _FLOOR_SERVICE_
#define _FLOOR_SERVICE_

#include "domain/vo/floor/FloorVO.h"
#include "domain/dto/floor/FloorDTO.h"

class FloorService
{
public:
	bool removeData(const oatpp::List<oatpp::String>& ids);
};

#endif