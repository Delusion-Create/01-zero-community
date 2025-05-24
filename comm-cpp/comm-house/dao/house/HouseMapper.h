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

        // 核心字段映射
        data.setRoomId(resultSet->getString(1));       // room_id
        data.setRoomNum(resultSet->getString(2));     // room_num
        data.setUnitId(resultSet->getString(3));      // unit_id
        data.setLayer(resultSet->getString(4));       // layer
        data.setSection(resultSet->getInt(5));        // section

        // 户型与面积
        data.setApartment(resultSet->getString(6));   // apartment
        data.setBuiltUpArea(resultSet->getDouble(7)); // built_up_area

        // 状态信息
        data.setStatusCd(resultSet->getString(8));    // status_cd
        data.setState(resultSet->getString(9));       // state

        // 时间戳
        data.setCreateTime(resultSet->getString(10)); // create_time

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

        // 字段映射顺序与HouseMapper保持一致
        data->setRoomId(resultSet->getString(1));
        data->setRoomNum(resultSet->getString(2));
        data->setUnitId(resultSet->getString(3));
        data->setLayer(resultSet->getString(4));
        data->setSection(resultSet->getInt(5));
        data->setApartment(resultSet->getString(6));
        data->setBuiltUpArea(resultSet->getDouble(7));
        data->setStatusCd(resultSet->getString(8));
        data->setState(resultSet->getString(9));
        data->setCreateTime(resultSet->getString(10));

        return data;
    }
};

#endif // !_HOUSE_MAPPER_