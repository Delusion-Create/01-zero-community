#pragma once
#include "Mapper.h"
#include "domain/do/HouseName/HouseNameDO.h"

/**
 * 房屋表字段匹配映射
 */
class HouseNameMapper : public Mapper<HouseNameDO>
{
public:
    HouseNameDO mapper(ResultSet* resultSet) const override
    {
        HouseNameDO data;
        data.setId(resultSet->getString(1));
        data.setBuildingNo(resultSet->getString(2));
        data.setUnitNo(resultSet->getString(3));
        data.setHouseName(resultSet->getString(4));
        data.setOwnerName(resultSet->getString(5));
        return data;
    }
};

/**
 * 房屋表字段匹配映射-创建智能指针对象
 */
class PtrHouseNameMapper : public Mapper<PtrHouseNameDO>
{
public:
    PtrHouseNameDO mapper(ResultSet* resultSet) const override
    {
        auto data = std::make_shared<HouseNameDO>();
        data->setId(resultSet->getString(1));
        data->setBuildingNo(resultSet->getString(2));
        data->setUnitNo(resultSet->getString(3));
        data->setHouseName(resultSet->getString(4));
        data->setOwnerName(resultSet->getString(5));
        return data;
    }
};