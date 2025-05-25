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

        data.setRoomId(resultSet->getString(1));      // roomid
        data.setBId(resultSet->getString(2));         // bid
        data.setRoomNum(resultSet->getString(3));     // roomnum
        data.setUnitId(resultSet->getString(4));      // unitid
        data.setLayer(resultSet->getString(5));       // layer
        data.setSection(resultSet->getInt(6));        // section
        data.setApartment(resultSet->getString(7));   // apartment
        data.setBuiltUpArea(resultSet->getDouble(8)); // builduparea
        data.setFeeCoefficient(resultSet->getDouble(9)); // feecoefficient
        data.setUserId(resultSet->getString(10));     // userid
        data.setRemark(resultSet->getString(11));     // remark
        //data.setCreateTime(resultSet->getString(12)); // createtime
        data.setStatusCd(resultSet->getString(13));   // statuscd
        data.setState(resultSet->getString(14));      // state
        data.setCommunityId(resultSet->getString(15));// communityid
        data.setRoomType(resultSet->getString(16));   // roomtype
        data.setRoomSubType(resultSet->getString(17));// roomsubtype
        data.setRoomArea(resultSet->getDouble(18));   // roomarea
        data.setRoomRent(resultSet->getDouble(19));   // roomrent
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

        data->setRoomId(resultSet->getString(1));      // roomid
        data->setBId(resultSet->getString(2));         // bid
        data->setRoomNum(resultSet->getString(3));     // roomnum
        data->setUnitId(resultSet->getString(4));      // unitid
        data->setLayer(resultSet->getString(5));       // layer
        data->setSection(resultSet->getInt(6));        // section
        data->setApartment(resultSet->getString(7));   // apartment
        data->setBuiltUpArea(resultSet->getDouble(8)); // builduparea
        data->setFeeCoefficient(resultSet->getDouble(9)); // feecoefficient
        data->setUserId(resultSet->getString(10));     // userid
        data->setRemark(resultSet->getString(11));     // remark
        //data->setCreateTime(resultSet->getString(12)); // createtime
        data->setStatusCd(resultSet->getString(13));   // statuscd
        data->setState(resultSet->getString(14));      // state
        data->setCommunityId(resultSet->getString(15));// communityid
        data->setRoomType(resultSet->getString(16));   // roomtype
        data->setRoomSubType(resultSet->getString(17));// roomsubtype
        data->setRoomArea(resultSet->getDouble(18));   // roomarea
        data->setRoomRent(resultSet->getDouble(19));   // roomrent
        return data;

        return data;
    }
};

#endif // !_HOUSE_MAPPER_