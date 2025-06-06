#pragma once
/*
 Copyright Zero One Star. All rights reserved.

 @Author: awei
 @Date: 2023/07/15 18:00:00

 Licensed under the Apache License, Version 2.0 (the "License");
 you may not use this file except in compliance with the License.
 You may obtain a copy of the License at

      https://www.apache.org/licenses/LICENSE-2.0

 Unless required by applicable law or agreed to in writing, software
 distributed under the License is distributed on an "AS IS" BASIS,
 WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 See the License for the specific language governing permissions and
 limitations under the License.
*/
#ifndef _HOUSE_MAPPER_
#define _HOUSE_MAPPER_

#include "Mapper.h"
#include "../../domain/do/house/HouseDO.h"

/**
 * 房屋信息字段映射（值对象）
 */
class HouseMapper : public Mapper<HouseDO>
{
public:
    HouseDO mapper(ResultSet* resultSet) const override
    {
        HouseDO data;

        data.setRoomId(resultSet->getString("room_id"));
        data.setBId(resultSet->getString("b_id"));
        data.setRoomNum(resultSet->getString("room_num"));
        data.setUnitId(resultSet->getString("unit_id"));
        data.setLayer(resultSet->getString("layer"));
        data.setBuiltUpArea(resultSet->getDouble("built_up_area"));
        data.setFeeCoefficient(resultSet->getDouble("fee_coefficient"));
        data.setRemark(resultSet->getString("remark"));
        data.setState(resultSet->getString("state"));
        data.setRoomType(resultSet->getString("room_type"));
        data.setRoomArea(resultSet->getDouble("room_area"));
        data.setSection(resultSet->getDouble("section"));
        data.setApartment(resultSet->getString("apartment"));
        // data.setCreateTime(resultSet->getString("create_time"));
        data.setRoomRent(resultSet->getDouble("room_rent"));
        return data;
    }
};

/**
 * 房屋信息字段映射（智能指针对象）
 */
class PtrHouseMapper : public Mapper<PtrHouseDO>
{
public:
    PtrHouseDO mapper(ResultSet* resultSet) const override
    {
        auto data = std::make_shared<HouseDO>();

        data->setRoomId(resultSet->getString("room_id"));
        data->setBId(resultSet->getString("b_id"));
        data->setRoomNum(resultSet->getString("room_num"));
        data->setUnitId(resultSet->getString("unit_id"));
        data->setLayer(resultSet->getString("layer"));
        data->setBuiltUpArea(resultSet->getDouble("built_up_area"));
        data->setFeeCoefficient(resultSet->getDouble("fee_coefficient"));
        data->setRemark(resultSet->getString("remark"));
        data->setState(resultSet->getString("state"));
        data->setRoomType(resultSet->getString("room_type"));
        data->setRoomArea(resultSet->getDouble("room_area"));
		data->setSection(resultSet->getDouble("section"));
		data->setApartment(resultSet->getString("apartment"));
        //data->setCreateTime(resultSet->getString("create_time"));
		data->setRoomRent(resultSet->getDouble("room_rent"));
        return data;
    }
};

#endif // !_HOUSE_MAPPER_