#pragma once
#ifndef _RAINDISTYPESMAPPER_H_
#define _RAINDISTYPESMAPPER_H_

#include "Mapper.h"
#include "../../domain/do/discount_types/RainDisTypesDO.h"

/**
 * 表字段匹配映射
 */
class RainDisTypesMapper : public Mapper<RainDisTypesDO>
{
public:
	RainDisTypesDO mapper(ResultSet* resultSet) const override
	{
		RainDisTypesDO data;
		data.setApplyType(resultSet->getString(1));
		data.setTypeName(resultSet->getString(2));
		//data.setCommunityId(resultSet->getString(3));
		data.setTypeDesc(resultSet->getString(3));
		//data.setCreateTime(resultSet->getString(5));
		//data.setStatusCd(resultSet->getInt(6));
		return data;
	}
};

/**
 * 表字段匹配映射-创建智能指针对象
 */
 //class PtrRainDisTypesMapper : public Mapper<PtrRainDisTypesDO>
 //{
 //public:
 //	PtrRainDisTypesDO mapper(ResultSet* resultSet) const override
 //	{
 //		auto data = std::make_shared<RainDisTypesDO>();
 //		data->setTypeId(resultSet->getString(1));
 //		data->setTypeName(resultSet->getString(2));
 //		//data->setCommunityId(resultSet->getString(3));
 //		data->setTypeDesc(resultSet->getString(3));
 //		//data->setCreateTime(resultSet->getString(5));
 //		//data->setStatusCd(resultSet->getInt(6));
 //		return data;
 //	}
 //};

#endif // !_RAINDISTYPESMAPPER_H_