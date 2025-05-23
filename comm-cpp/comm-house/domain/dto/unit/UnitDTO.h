#pragma once
#ifndef _UNIT_DTO_
#define _UNIT_DTO_

#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

class UnitAddDTO : public oatpp::DTO 
{
	DTO_INIT(UnitAddDTO, DTO);
	
	//业务ID
	DTO_FIELD(String, b_id);
	DTO_FIELD_INFO(b_id) {
		info->description = ZH_WORDS_GETTER("unit.field.b_id");
	}
	//单元编号
	DTO_FIELD(String, unit_num);
	DTO_FIELD_INFO(unit_num) {
		info->description = ZH_WORDS_GETTER("unit.field.unit_num");
	}
	//楼ID
	DTO_FIELD(String, floor_id);
	DTO_FIELD_INFO(floor_id) {
		info->description = ZH_WORDS_GETTER("unit.field.floor_id");
	}
	//总层数
	DTO_FIELD(Int32, layer_count);
	DTO_FIELD_INFO(layer_count) {
		info->description = ZH_WORDS_GETTER("unit.field.layer_count");
	}
	//是否有电梯 1010有 2020 无
	DTO_FIELD(String, lift);
	DTO_FIELD_INFO(lift) {
		info->description = ZH_WORDS_GETTER("unit.field.lift");
	}
	//用户ID
	DTO_FIELD(String, user_id);
	DTO_FIELD_INFO(user_id) {
		info->description = ZH_WORDS_GETTER("unit.field.user_id");
	}
	//备注
	DTO_FIELD(String, remark);
	DTO_FIELD_INFO(remark) {
		info->description = ZH_WORDS_GETTER("unit.field.remark");
	}
	//单元面积
	DTO_FIELD(Float64, unit_area);
	DTO_FIELD_INFO(unit_area) {
		info->description = ZH_WORDS_GETTER("unit.field.unit_area");
	}
  
	// 关联一个PayloadDTO负载数据对象
	CC_SYNTHESIZE(const PayloadDTO*, _payload, Payload);
};

class UnitDTO : public UnitAddDTO
{
	DTO_INIT(UnitDTO, UnitAddDTO);
	//单元ID
	DTO_FIELD(String, unit_id);
	DTO_FIELD_INFO(unit_id) {
		info->description = ZH_WORDS_GETTER("unit.field.unit_id");
	}
};

class UnitPageDTO : public PageDTO<UnitDTO::Wrapper>
{
	DTO_INIT(UnitPageDTO, PageDTO<UnitDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)
#endif