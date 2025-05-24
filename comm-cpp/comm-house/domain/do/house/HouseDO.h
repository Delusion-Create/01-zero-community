#pragma once
/*
 Copyright Zero One Star. All rights reserved.

 @Author: awei
 @Date: 2023/07/15 15:30:00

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
#ifndef _HOUSE_DO_
#define _HOUSE_DO_
#include "../DoInclude.h"

/**
 * 房屋信息数据库实体类
 */
class HouseDO
{
    // 核心字段
    CC_SYNTHESIZE(string, roomId, RoomId);          // 房屋ID
    CC_SYNTHESIZE(string, bId, BId);                // 业务ID
    CC_SYNTHESIZE(string, roomNum, RoomNum);        // 房屋编号
    CC_SYNTHESIZE(string, unitId, UnitId);          // 单元ID
    CC_SYNTHESIZE(string, layer, Layer);            // 层数
    CC_SYNTHESIZE(int, section, Section);           // 室
    CC_SYNTHESIZE(string, apartment, Apartment);    // 户型

    // 面积相关
    CC_SYNTHESIZE(double, builtUpArea, BuiltUpArea);     // 建筑面积
    CC_SYNTHESIZE(double, feeCoefficient, FeeCoefficient);// 算费系数
    CC_SYNTHESIZE(double, roomArea, RoomArea);           // 室内面积
    CC_SYNTHESIZE(double, roomRent, RoomRent);           // 租金

    // 关联信息
    CC_SYNTHESIZE(string, userId, UserId);          // 用户ID
    CC_SYNTHESIZE(string, communityId, CommunityId);// 小区ID

    // 状态与类型
    CC_SYNTHESIZE(string, state, State);            // 房屋状态
    CC_SYNTHESIZE(string, roomType, RoomType);      // 房屋类型
    CC_SYNTHESIZE(string, roomSubType, RoomSubType);// 房屋子类型
    CC_SYNTHESIZE(string, statusCd, StatusCd);      // 数据状态

    // 其他信息
    CC_SYNTHESIZE(string, remark, Remark);          // 备注
    CC_SYNTHESIZE(string, createTime, CreateTime);  // 创建时间

public:
    HouseDO() {
        // 必填字段初始化
        roomId = "";
        roomNum = "";
        unitId = "";
        layer = "";
        apartment = "";
        builtUpArea = 0.0;
        userId = "";
        state = "";
        roomType = "1010301";
        roomSubType = "110";
        roomArea = 0.0;
        roomRent = 0.0;
        statusCd = "0";

        // 可选字段初始化
        bId = "";
        section = 0;
        feeCoefficient = 1.00;
        communityId = "";
        remark = "";
        createTime = "";
    }
};

// 智能指针别名
typedef std::shared_ptr<HouseDO> PtrHouseDO;
#endif // !_HOUSE_DO_