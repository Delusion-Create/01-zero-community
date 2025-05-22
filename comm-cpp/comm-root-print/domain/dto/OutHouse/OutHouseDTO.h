#pragma once
#ifndef _OUTHOUSE_DTO_
#define _OUTHOUSE_DTO_
#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
* 退出房屋新增数据传输对象
*/
class OutHouseAddDTO : public oatpp::DTO
{
	DTO_INIT(OutHouseAddDTO, DTO);
	// 业主ID
	API_DTO_FIELD_DEFAULT(String, owner_id, ZH_WORDS_GETTER("OutHouse.field.owner_id"));
	// 房间ID
	API_DTO_FIELD_DEFAULT(String, room_id, ZH_WORDS_GETTER("OutHouse.field.room_id"));
	// 业务ID
	API_DTO_FIELD_DEFAULT(String, b_id, ZH_WORDS_GETTER("OutHouse.field.b_id"));
	// 业务状态
	API_DTO_FIELD_DEFAULT(String, state, ZH_WORDS_GETTER("OutHouse.field.state"));
	// 用户ID
	API_DTO_FIELD_DEFAULT(String, user_id, ZH_WORDS_GETTER("OutHouse.field.user_id"));
	// 备注
	API_DTO_FIELD_DEFAULT(String, remark, ZH_WORDS_GETTER("OutHouse.field.remark"));
	// 创建时间
	API_DTO_FIELD_DEFAULT(String, create_time, ZH_WORDS_GETTER("OutHouse.field.create_time"));
	// 数据状态
	API_DTO_FIELD_DEFAULT(String, status_cd, ZH_WORDS_GETTER("OutHouse.field.status_cd"));
	// 起租时间
	API_DTO_FIELD_DEFAULT(String, start_time, ZH_WORDS_GETTER("OutHouse.field.start_time"));
	// 结束时间
	API_DTO_FIELD_DEFAULT(String, end_time, ZH_WORDS_GETTER("OutHouse.field.end_time"));

	// 关联一个PayloadDTO负载数据对象
	CC_SYNTHESIZE(const PayloadDTO*, _payload, Payload);
};

/**
 * 退房传输对象
 */
class OutHouseDTO : public OutHouseAddDTO
{
	DTO_INIT(OutHouseDTO, OutHouseAddDTO);

	// 主键 关系id
	API_DTO_FIELD_DEFAULT(String, rel_id, ZH_WORDS_GETTER("OutHouse.field.rel_id"));
};

/**
* 入住房屋分页传输对象
*/
class OutHousePageDTO : public PageDTO<OutHouseDTO::Wrapper>
{
	DTO_INIT(OutHousePageDTO, PageDTO<OutHouseDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)
#endif