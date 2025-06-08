#pragma once
/*
 Copyright Zero One Star. All rights reserved.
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


#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 房屋新增数据传输对象
 */
class HouseAddDTO : public oatpp::DTO {
	DTO_INIT(HouseAddDTO, DTO);

	DTO_FIELD(String, b_id);                // 楼栋ID（必填）
	DTO_FIELD_INFO(b_id) {
		info->description = ZH_WORDS_GETTER("house.field.b_id");
		info->required = true;
	}

	DTO_FIELD(String, room_num);            // 房号（必填）
	DTO_FIELD_INFO(room_num) {
		info->description = ZH_WORDS_GETTER("house.field.room_num");
		info->required = true;
	}

	DTO_FIELD(String, unit_id);             // 单元ID（必填）
	DTO_FIELD_INFO(unit_id) {
		info->description = ZH_WORDS_GETTER("house.field.unit_id");
		info->required = true;
	}

	DTO_FIELD(String, layer);               // 层数（必填）
	DTO_FIELD_INFO(layer) {
		info->description = ZH_WORDS_GETTER("house.field.layer");
		info->required = true;
	}


	DTO_FIELD(Float64, built_up_area);      // 建筑面积（必填）
	DTO_FIELD_INFO(built_up_area) {
		info->description = ZH_WORDS_GETTER("house.field.built_up_area");
		info->required = true;
	}

	DTO_FIELD(Float64, fee_coefficient);    // 算费系数
	DTO_FIELD_INFO(fee_coefficient) {
		info->description = ZH_WORDS_GETTER("house.field.fee_coefficient");
		
	}

	DTO_FIELD(String, remark);              // 备注（非必填）
	DTO_FIELD_INFO(remark) {
		info->description = ZH_WORDS_GETTER("house.field.remark");
	}


	DTO_FIELD(String, state);               // 房屋状态（必填）
	DTO_FIELD_INFO(state) {
		info->description = ZH_WORDS_GETTER("house.field.state");
		info->required = true;
	}

	DTO_FIELD(String, room_type);           // 房屋类型（必填）
	DTO_FIELD_INFO(room_type) {
		info->description = ZH_WORDS_GETTER("house.field.room_type");
		info->required = true;
	}

	DTO_FIELD(Float64, room_area);          // 室内面积（必填）
	DTO_FIELD_INFO(room_area) {
		info->description = ZH_WORDS_GETTER("house.field.room_area");
		info->required = true;
	}

	//DTO_FIELD(Int32, section);          // 房屋户型
	//DTO_FIELD_INFO(section) {
	//	info->description = ZH_WORDS_GETTER("house.field.section");
	//}

	//DTO_FIELD(String, apartment);          // 户型厅
	//DTO_FIELD_INFO(apartment) {
	//	info->description = ZH_WORDS_GETTER("house.field.apartment");
	//}


	// 权限验证数据（非数据库字段）
	CC_SYNTHESIZE(const PayloadDTO*, _payload, Payload);
};

/**
 * 房屋信息传输对象（含主键）
 */
class HouseDTO : public oatpp::DTO
{
    DTO_INIT(HouseDTO, DTO);

	DTO_FIELD(String, room_num);            // 房号（必填）
	DTO_FIELD_INFO(room_num) {
		info->description = ZH_WORDS_GETTER("house.field.room_num");
		info->required = true;
	}

	DTO_FIELD(String, unit_id);             // 单元ID（必填）
	DTO_FIELD_INFO(unit_id) {
		info->description = ZH_WORDS_GETTER("house.field.unit_id");
		info->required = true;
	}

	DTO_FIELD(String, layer);               // 层数（必填）
	DTO_FIELD_INFO(layer) {
		info->description = ZH_WORDS_GETTER("house.field.layer");
		info->required = true;
	}


	DTO_FIELD(Float64, built_up_area);      // 建筑面积（必填）
	DTO_FIELD_INFO(built_up_area) {
		info->description = ZH_WORDS_GETTER("house.field.built_up_area");
		info->required = true;
	}

	DTO_FIELD(Float64, fee_coefficient);    // 算费系数（必填）
	DTO_FIELD_INFO(fee_coefficient) {
		info->description = ZH_WORDS_GETTER("house.field.fee_coefficient");
		
	}

	DTO_FIELD(String, remark);              // 备注（非必填）
	DTO_FIELD_INFO(remark) {
		info->description = ZH_WORDS_GETTER("house.field.remark");
		info->required = true;
	}


	//DTO_FIELD(String, state);               // 房屋状态（必填）
	//DTO_FIELD_INFO(state) {
	//	info->description = ZH_WORDS_GETTER("house.field.state");
	//	info->required = true;
	//}

	DTO_FIELD(String, room_type);           // 房屋类型（必填）
	DTO_FIELD_INFO(room_type) {
		info->description = ZH_WORDS_GETTER("house.field.room_type");
		info->required = true;
	}

	DTO_FIELD(Float64, room_area);          // 室内面积（必填）
	DTO_FIELD_INFO(room_area) {
		info->description = ZH_WORDS_GETTER("house.field.room_area");
		info->required = true;
	}

	DTO_FIELD(Int32, section);          // 房屋户型
	DTO_FIELD_INFO(section) {
		info->description = ZH_WORDS_GETTER("house.field.section");
		info->required = true;
	}

	DTO_FIELD(String, apartment);          // 户型厅
	DTO_FIELD_INFO(apartment) {
		info->description = ZH_WORDS_GETTER("house.field.apartment");
		info->required = true;
	}
	DTO_FIELD(Float64, room_rent);      // 房屋租金（必填）
	DTO_FIELD_INFO(room_rent) {
		info->description = ZH_WORDS_GETTER("house.field.built_up_area");
		info->required = true;
	}

    DTO_FIELD(String, room_id);             // 房屋ID（主键）
    DTO_FIELD_INFO(room_id) {
        info->description = ZH_WORDS_GETTER("house.field.room_id");
		info->required = true;
    }

	//DTO_FIELD(String, finish_time);             // 房屋ID（主
	//DTO_FIELD_INFO(finish_time) {
	//	info->description = ZH_WORDS_GETTER("house.field.finish_time");
	//}
	// 权限验证数据（非数据库字段）
	CC_SYNTHESIZE(const PayloadDTO*, _payload, Payload);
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