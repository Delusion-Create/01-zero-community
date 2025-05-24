#pragma once
/*
 Copyright Zero One Star. All rights reserved.

 @Author: awei
 @Date: 2023/07/15 16:00:00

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
#ifndef _HOUSE_DTO_
#define _HOUSE_DTO_
#include "../../GlobalInclude.h"
//#include "../vo/common/PageDTO.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 房屋新增数据传输对象
 */
class HouseAddDTO : public oatpp::DTO
{
    DTO_INIT(HouseAddDTO, DTO);

    // 必填字段
    DTO_FIELD(String, roomNum);            // 房屋编号
    DTO_FIELD_INFO(roomNum) {
        info->description = ZH_WORDS_GETTER("house.field.room_num");
        info->required = true;
    }

    DTO_FIELD(String, unitId);             // 单元ID
    DTO_FIELD_INFO(unitId) {
        info->description = ZH_WORDS_GETTER("house.field.unit_id");
        info->required = true;
    }

    DTO_FIELD(String, layer);              // 层数
    DTO_FIELD_INFO(layer) {
        info->description = ZH_WORDS_GETTER("house.field.layer");
        info->required = true;
    }

    DTO_FIELD(Int32, section);             // 室
    DTO_FIELD_INFO(section) {
        info->description = ZH_WORDS_GETTER("house.field.section");
    }

    DTO_FIELD(String, apartment);          // 户型
    DTO_FIELD_INFO(apartment) {
        info->description = ZH_WORDS_GETTER("house.field.apartment");
        info->required = true;
    }

    DTO_FIELD(Float64, builtUpArea);       // 建筑面积
    DTO_FIELD_INFO(builtUpArea) {
        info->description = ZH_WORDS_GETTER("house.field.built_up_area");
        info->required = true;
    }

    // 其他字段
    DTO_FIELD(String, userId);             // 用户ID
    DTO_FIELD_INFO(userId) {
        info->description = ZH_WORDS_GETTER("house.field.user_id");
    }

    DTO_FIELD(String, state);              // 房屋状态
    DTO_FIELD_INFO(state) {
        info->description = ZH_WORDS_GETTER("house.field.state");
        info->required = true;
    }

    // 关联负载数据（权限验证）
    CC_SYNTHESIZE(const PayloadDTO*, _payload, Payload);
};

/**
 * 房屋信息传输对象（含主键）
 */
class HouseDTO : public HouseAddDTO
{
    DTO_INIT(HouseDTO, HouseAddDTO);

    DTO_FIELD(String, roomId);             // 房屋ID（主键）
    DTO_FIELD_INFO(roomId) {
        info->description = ZH_WORDS_GETTER("house.field.room_id");
        info->required = true;
    }

    DTO_FIELD(String, statusCd);           // 数据状态
    DTO_FIELD_INFO(statusCd) {
        info->description = ZH_WORDS_GETTER("house.field.status_cd");
        //info->defaultValue = "0";
    }
};

/**
 * 房屋分页数据传输对象
 */
class HousePageDTO : public PageDTO<HouseDTO::Wrapper>
{
    DTO_INIT(HousePageDTO, PageDTO<HouseDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)
#endif // !_HOUSE_DTO_