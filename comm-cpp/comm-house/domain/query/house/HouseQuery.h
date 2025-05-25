#pragma once
/*
 Copyright Zero One Star. All rights reserved.

 @Author: awei
 @Date: 2023/07/15 16:30:00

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
#ifndef _HOUSE_QUERY_
#define _HOUSE_QUERY_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 房屋分页查询对象
 */
class HouseQuery : public PageQuery
{
    DTO_INIT(HouseQuery, PageQuery);

    // 房屋基本信息查询条件
    DTO_FIELD(String, room_id);        // 房屋编号
    DTO_FIELD_INFO(room_id) {
        info->description = ZH_WORDS_GETTER("house.field.room_id");
    }

    DTO_FIELD(String, b_id);        // 房屋编号
    DTO_FIELD_INFO(b_id) {
        info->description = ZH_WORDS_GETTER("house.field.b_id");
    }

    DTO_FIELD(String, room_num);        // 房屋编号
    DTO_FIELD_INFO(room_num) {
        info->description = ZH_WORDS_GETTER("house.field.room_num");
    }

    DTO_FIELD(String, unit_id);         // 单元ID
    DTO_FIELD_INFO(unit_id) {
        info->description = ZH_WORDS_GETTER("house.field.unit_id");
    }

    DTO_FIELD(String, layer);          // 层数
    DTO_FIELD_INFO(layer) {
        info->description = ZH_WORDS_GETTER("house.field.layer");
    }

    DTO_FIELD(Int32, section);         // 室
    DTO_FIELD_INFO(section) {
        info->description = ZH_WORDS_GETTER("house.field.section");
    }

    DTO_FIELD(String, apartment);      // 户型
    DTO_FIELD_INFO(apartment) {
        info->description = ZH_WORDS_GETTER("house.field.apartment");
    }

    // 状态相关查询条件
    DTO_FIELD(String, status_cd);       // 数据状态
    DTO_FIELD_INFO(status_cd) {
        info->description = ZH_WORDS_GETTER("house.field.status_cd");
    }

    DTO_FIELD(String, state);          // 房屋状态
    DTO_FIELD_INFO(state) {
        info->description = ZH_WORDS_GETTER("house.field.state");
    }

    // 面积范围查询
    DTO_FIELD(Float64, minbuilt_up_area);// 最小建筑面积
    DTO_FIELD_INFO(minbuilt_up_area) {
        info->description = ZH_WORDS_GETTER("house.field.min_built_up_area");
    }

    DTO_FIELD(Float64, maxbuilt_up_area);// 最大建筑面积
    DTO_FIELD_INFO(maxbuilt_up_area) {
        info->description = ZH_WORDS_GETTER("house.field.max_built_up_area");
    }
};

#include OATPP_CODEGEN_END(DTO)
#endif // !_HOUSE_QUERY_