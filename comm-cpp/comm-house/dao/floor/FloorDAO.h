#pragma once
#ifndef _UNIT_DAO_
#define _UNIT_DAO_

#include "BaseDAO.h"
#include "../../domain/do/floor/FloorDO.h"

class FloorDAO : public BaseDAO
{
public:
	int deleteById(const std::string& id);
};

#endif