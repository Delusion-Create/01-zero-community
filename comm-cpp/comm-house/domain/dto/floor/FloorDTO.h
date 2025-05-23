#pragma once
#ifndef _FLOOR_DTO_
#define _FLOOR_DTO_

#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

class FloorAddDTO : public oatpp::DTO 
{
	DTO_INIT(FloorAddDTO, DTO);
	//楼ID
	DTO_FIELD(String, floor_id);
	DTO_FIELD_INFO(floor_id) {
		info->description = ZH_WORDS_GETTER("floor.field.floor_id");
	}
	//业务ID
	DTO_FIELD(String, b_id);
	DTO_FIELD_INFO(b_id) {
		info->description = ZH_WORDS_GETTER("floor.field.b_id");
	}
	//楼编号
	DTO_FIELD(String, floor_num);
	DTO_FIELD_INFO(floor_num) {
		info->description = ZH_WORDS_GETTER("floor.field.floor_num");
	}
	//小区楼名称
	DTO_FIELD(String, name);
	DTO_FIELD_INFO(name) {
		info->description = ZH_WORDS_GETTER("floor.field.name");
	}
	//用户ID
	DTO_FIELD(String, user_id);
	DTO_FIELD_INFO(user_id) {
		info->description = ZH_WORDS_GETTER("floor.field.user_id");
	}
	//备注
	DTO_FIELD(String, remark);
	DTO_FIELD_INFO(remark) {
		info->description = ZH_WORDS_GETTER("floor.field.remark");
	}
	//小区ID
	DTO_FIELD(String, community_id);
	DTO_FIELD_INFO(community_id) {
		info->description = ZH_WORDS_GETTER("floor.field.community_id");
	}
	//建筑面积
	DTO_FIELD(Float64, floor_area);
	DTO_FIELD_INFO(floor_area) {
		info->description = ZH_WORDS_GETTER("floor.field.floor_area");
	}
	//楼栋加入顺序
	DTO_FIELD(Int32, seq);
	DTO_FIELD_INFO(seq) {
		info->description = ZH_WORDS_GETTER("floor.field.seq");
	}
	//关联一个PayloadDTO负载数据对象
	CC_SYNTHESIZE(const PayloadDTO*, _payload, Payload);
};

class FloorDTO : public FloorAddDTO
{
	DTO_INIT(FloorDTO, FloorAddDTO);
	//楼ID
	DTO_FIELD(String, floor_id);
	DTO_FIELD_INFO(floor_id) {
		info->description = ZH_WORDS_GETTER("floor.field.floor_id");
	}
};

#include OATPP_CODEGEN_END(DTO)
#endif