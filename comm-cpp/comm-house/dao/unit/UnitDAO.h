#pragma once
#ifndef _UNIT_DAO_
#define _UNIT_DAO_

#include "BaseDAO.h"
#include "../../domain/do/unit/UnitDO.h"
#include "../../domain/query/unit/UnitQuery.h"

class UnitDAO : public BaseDAO
{
private:
	inline std::string queryConditionBuilder(const UnitQuery::Wrapper& query, SqlParams& params);
public:
	uint64_t count(const UnitQuery::Wrapper& query);
	uint64_t countWithFloorId(const UnitQuery::Wrapper& query);
	std::list<UnitDO> selectUnit(const UnitQuery::Wrapper& query);
	std::list<UnitDO> selectUnitWithFloorNum(const UnitQuery::Wrapper& query);
};
#endif