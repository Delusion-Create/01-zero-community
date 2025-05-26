#pragma once

#ifndef _OHOUSE_DTO_
#define _OHOUSE_DTO_
#include "domain/GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 示例新增数据传输对象
 */
//class OhouseAddDTO : 
//{
//	DTO_INIT(OhouseAddDTO, DTO);
//	// 姓名
//	DTO_FIELD(String, name);
//	DTO_FIELD_INFO(name) {
//		info->description = ZH_WORDS_GETTER("ohouse.query-all.field.name");
//	}
//	// 年龄
//	DTO_FIELD(Int32, age);
//	DTO_FIELD_INFO(age) {
//		info->description = ZH_WORDS_GETTER("sample.field.age");
//	}
//	// 性别
//	DTO_FIELD(String, sex);
//	DTO_FIELD_INFO(sex) {
//		info->description = ZH_WORDS_GETTER("sample.field.sex");
//	}
//
//	// 关联一个PayloadDTO负载数据对象
//	CC_SYNTHESIZE(const PayloadDTO*, _payload, Payload);
//};

/**
 * 示例传输对象
 */
class OhouseDTO : public oatpp::DTO
{
	DTO_INIT(OhouseDTO, DTO);
	// 编号
	DTO_FIELD(String, id);
	DTO_FIELD_INFO(id) {
		info->description = ZH_WORDS_GETTER("ohouse.query-all.field.houseId");
	}
};

/**
 * 示例分页传输对象
 */
class OhousePageDTO : public PageDTO<OhouseDTO::Wrapper>
{
	DTO_INIT(OhousePageDTO, PageDTO<OhouseDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)
#endif // !_SAMPLE_DTO_#pragma once
