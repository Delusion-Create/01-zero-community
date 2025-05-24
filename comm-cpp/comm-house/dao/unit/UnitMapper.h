#pragma once
#ifndef _UNIT_MAPPER_
#define _UNIT_MAPPER_

#include "Mapper.h"
#include "../../domain/do/unit/UnitDO.h"

class UnitMapper : public Mapper<UnitDO>
{
public:
	UnitDO mapper(ResultSet* resultSet) const override
	{
		UnitDO data;
		data.setUnit_num(resultSet->getString(1));
		data.setLayer_count(resultSet->getInt(2));
		data.setLift(resultSet->getString(3));
		data.setRemark(resultSet->getString(4));
		data.setUnit_area(resultSet->getDouble(5));
		if (resultSet->getMetaData()->getColumnCount() == 6) 
			data.setFloor_num(resultSet->getString(6));
		return data;
	}
};

#endif