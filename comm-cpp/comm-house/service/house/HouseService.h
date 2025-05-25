#pragma once
/*
 Copyright Zero One Star. All rights reserved.

 @Author: awei
 @Date: 2023/07/15 18:30:00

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
#ifndef _HOUSE_SERVICE_
#define _HOUSE_SERVICE_

#include "domain/vo/house/HouseVO.h"
#include "domain/query/house/HouseQuery.h"
#include "domain/dto/house/HouseDTO.h"


/**
 * 房屋管理服务实现类
 */
class HouseService
{


public:
    /**
     * 分页查询房屋信息
     * @param query 查询条件
     * @return 分页结果
     */
    //HousePageDTO::Wrapper listHouses(const HouseQuery::Wrapper& query);

    /**
     * 根据房屋ID查询详细信息
     * @param roomId 房屋唯一标识
     * @return 房屋详细信息
     */
    HouseDTO::Wrapper getHouseByroom_id(const std::string& room_id);

    /**
     * 新增房屋信息
     * @param dto 房屋数据
     * @return 新增房屋的ID
     */
    std::string saveData(const HouseAddDTO::Wrapper& dto);

    /**
     * 更新房屋信息
     * @param dto 更新数据
     * @return 是否更新成功
     */
    bool updateData(const HouseDTO::Wrapper& dto);

    /**
     * 批量删除房屋信息
     * @param roomIds 房屋ID列表
     * @return 是否删除成功
     */
    bool removeHouse(const oatpp::List<oatpp::String>& room_id);
};

#endif // !_HOUSE_SERVICE_