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

    //DTO_FIELD(String, room_id);             // 房屋ID（非必填，服务端生成）
    //DTO_FIELD_INFO(room_id) {
    //    info->description = ZH_WORDS_GETTER("house.field.room_id");
    //    info->required = false;  // 服务端生成
    //}

    DTO_FIELD(String, b_id);                // 业务ID（非必填，由系统生成）
    DTO_FIELD_INFO(b_id) {
        info->description = ZH_WORDS_GETTER("house.field.bid");
       
    }

  
    DTO_FIELD(String, room_num);            // 房屋编号（必填）
    DTO_FIELD_INFO(room_num) {
        info->description = ZH_WORDS_GETTER("house.field.room_num");

    }
    DTO_FIELD(String, unit_id);             // 单元ID（必填）
    DTO_FIELD_INFO(unit_id) {
        info->description = ZH_WORDS_GETTER("house.field.unit_id");
       
    }

    DTO_FIELD(String, layer);              // 层数（必填）
    DTO_FIELD_INFO(layer) {
        info->description = ZH_WORDS_GETTER("house.field.layer");
       
    }

    DTO_FIELD(Int32, section);             // 室（非必填）
    DTO_FIELD_INFO(section) {
        info->description = ZH_WORDS_GETTER("house.field.section");
        
    }

    DTO_FIELD(String, apartment);          // 户型（必填）
    DTO_FIELD_INFO(apartment) {
        info->description = ZH_WORDS_GETTER("house.field.apartment");
       
    }

    DTO_FIELD(Float64, built_up_area);       // 建筑面积（必填）
    DTO_FIELD_INFO(built_up_area) {
        info->description = ZH_WORDS_GETTER("house.field.built_up_area");
        
    }

    DTO_FIELD(Float64, fee_coefficient);    // 算费系数（新增字段）
    DTO_FIELD_INFO(fee_coefficient) {
        info->description = ZH_WORDS_GETTER("house.field.fee_coeff");
       
    }

    DTO_FIELD(String, remark);             // 备注（非必填）
    DTO_FIELD_INFO(remark) {
        info->description = ZH_WORDS_GETTER("house.field.remark");
        
    }

    //DTO_FIELD(String, create_time);         // 创建时间（自动填充）
    //DTO_FIELD_INFO(create_time) {
    //    info->description = ZH_WORDS_GETTER("house.field.create_time");
    //   
    //}


    DTO_FIELD(String, state);              // 房屋状态（必填）
    DTO_FIELD_INFO(state) {
        info->description = ZH_WORDS_GETTER("house.field.state");
       
    }

    DTO_FIELD(String, room_type);           // 房屋类型（新增字段，必填）
    DTO_FIELD_INFO(room_type) {
        info->description = ZH_WORDS_GETTER("house.field.room_type");
        
    }

    DTO_FIELD(Float64, room_area);          // 室内面积（新增字段）
    DTO_FIELD_INFO(room_area) {
        info->description = ZH_WORDS_GETTER("house.field.room_area");
        
    }
    

 

    

    //DTO_FIELD(String, create_by);           // 创建人（自动填充）
    //DTO_FIELD_INFO(create_by) {
    //    info->description = ZH_WORDS_GETTER("house.field.create_by");
    //    info->required = false;
    //}

    // 关联负载数据（权限验证）
    CC_SYNTHESIZE(const PayloadDTO*, _payload, Payload);
};

/**
 * 房屋信息传输对象（含主键）
 */
class HouseDTO : public HouseAddDTO
{
    DTO_INIT(HouseDTO, HouseAddDTO);

    DTO_FIELD(String, room_id);             // 房屋ID（主键）
    DTO_FIELD_INFO(room_id) {
        info->description = ZH_WORDS_GETTER("house.field.room_id");
        info->required = true;
    }
};

/**
 * 房屋分页数据传输对象
 */
//class HousePageDTO : public PageDTO<HouseDTO::Wrapper>
//{
//    DTO_INIT(HousePageDTO, PageDTO<HouseDTO::Wrapper>);
//};

#include OATPP_CODEGEN_END(DTO)
#endif // !_HOUSE_DTO_