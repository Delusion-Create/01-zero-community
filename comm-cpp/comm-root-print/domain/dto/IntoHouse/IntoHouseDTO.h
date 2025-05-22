#pragma once
#ifndef _INTOHOUSE_DTO_
#define _INTOHOUSE_DTO_
#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
* 入住房屋传输对象
*/
class IntoHouseAddDTO : public oatpp::DTO
{
	DTO_INIT(IntoHouseAddDTO, DTO);
	// 业主ID
	//API_DTO_FIELD_DEFAULT(String, owner_id, ZH_WORDS_GETTER("IntoHouse.field.owner_id"));
	API_DTO_FIELD_DEFAULT(String, owner_id, ZH_WORDS_GETTER("hi"));
	// 房间ID
	API_DTO_FIELD_DEFAULT(String, room_id, ZH_WORDS_GETTER("IntoHouse.field.room_id"));
	// 业务ID
	API_DTO_FIELD_DEFAULT(String, b_id, ZH_WORDS_GETTER("IntoHouse.field.b_id"));
	// 业务状态
	API_DTO_FIELD_DEFAULT(String, state, ZH_WORDS_GETTER("IntoHouse.field.state"));
	// 用户ID
	API_DTO_FIELD_DEFAULT(String, user_id, ZH_WORDS_GETTER("IntoHouse.field.user_id"));
	// 备注
	API_DTO_FIELD_DEFAULT(String, remark, ZH_WORDS_GETTER("IntoHouse.field.remark"));
	// 创建时间
	API_DTO_FIELD_DEFAULT(String, createTime, ZH_WORDS_GETTER("IntoHouse.field.create"));
	// 数据状态
	API_DTO_FIELD_DEFAULT(String, status, ZH_WORDS_GETTER("IntoHouse.field.status"));
	// 起租时间
	API_DTO_FIELD_DEFAULT(String, start_time, ZH_WORDS_GETTER("IntoHouse.field.start_time"));
	// 结束时间
	API_DTO_FIELD_DEFAULT(String, end_time, ZH_WORDS_GETTER("IntoHouse.field.end_time"));

	// 关联一个PayloadDTO负载数据对象
	CC_SYNTHESIZE(const PayloadDTO*, _payload, Payload);
};

/**
 * 示例传输对象
 */
class IntoHouseDTO : public IntoHouseAddDTO
{
	DTO_INIT(IntoHouseDTO, IntoHouseAddDTO);

	// 主键 关系id
	API_DTO_FIELD_DEFAULT(String, rel_id, ZH_WORDS_GETTER("IntoHouse.field.rel_id"));

};

/**
* 入住房屋分页传输对象
*/
class IntoHousePageDTO : public PageDTO<IntoHouseDTO::Wrapper>
{
	DTO_INIT(IntoHousePageDTO, PageDTO<IntoHouseDTO::Wrapper>)
};

#include OATPP_CODEGEN_END(DTO)
#endif