#pragma once
#ifndef _FLOOR_QUERY_
#define _FLOOR_QUERY_

#include "../../GlobalInclude.h"
#include "domain/query/PageQuery.h"

#include OATPP_CODEGEN_BEGIN(DTO)

class FloorQuery : public PageQuery 
{
	DTO_INIT(FloorAddDTO, DTO);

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
	DTO_FIELD(double, floor_area);
	DTO_FIELD_INFO(floor_area) {
		info->description = ZH_WORDS_GETTER("floor.field.floor_area");
	}
};

#include OATPP_CODEGEN_END(DTO)
#endif