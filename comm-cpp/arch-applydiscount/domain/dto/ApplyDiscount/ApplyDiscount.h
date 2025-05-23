#pragma once
#ifndef APPLY_DISCOUNT_H
#define APPLY_DISCOUNT_H

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 新增优惠申请传输对象
 */
class ApplyDiscountAddDTO : public oatpp::DTO
{
	DTO_INIT(ApplyDiscountAddDTO, DTO);
	// 房屋
	DTO_FIELD(String, roomname);
	DTO_FIELD_INFO(roomname) {
		info->description = ZH_WORDS_GETTER("roomname.field.name");
	}
	// 申请类型
	DTO_FIELD(String, applytype);
	DTO_FIELD_INFO(applytype) {
		info->description = ZH_WORDS_GETTER("applytype.field.age");
	}

	// 申请人
	DTO_FIELD(String, createusername);
	DTO_FIELD_INFO(createusername) {
		info->description = ZH_WORDS_GETTER("createusername.field.name");
	}
	// 申请电话
	DTO_FIELD(String, createusertel);
	DTO_FIELD_INFO(createusertel) {
		info->description = ZH_WORDS_GETTER("createusertel.field.age");
	}
	// 开始时间
	DTO_FIELD(String, starttime);
	DTO_FIELD_INFO(starttime) {
		info->description = ZH_WORDS_GETTER("starttime.field.sex");
	}
	// 结束时间
	DTO_FIELD(String, endtime);
	DTO_FIELD_INFO(endtime) {
		info->description = ZH_WORDS_GETTER("endtime.field.name");
	}
	// 申请说明
	DTO_FIELD(String, createremark);
	DTO_FIELD_INFO(createremark) {
		info->description = ZH_WORDS_GETTER("createremark.field.age");
	}

	// 关联一个PayloadDTO负载数据对象
	CC_SYNTHESIZE(const PayloadDTO*, _payload, Payload);
};

/**
 * 新增优化传输对象
 */
class ApplyDiscountDTO : public ApplyDiscountAddDTO
{
	DTO_INIT(ApplyDiscountDTO, ApplyDiscountAddDTO);
	// 编号
	DTO_FIELD(String, id);
	DTO_FIELD_INFO(id) {
		info->description = ZH_WORDS_GETTER("sample.field.id");
	}
};

/**
 * 示例分页传输对象
 */
class SamplePageDTO : public PageDTO<SampleDTO::Wrapper>
{
	DTO_INIT(SamplePageDTO, PageDTO<SampleDTO::Wrapper>);
};

#include OATPP_CODEGEN_END(DTO)

#endif /* APPLY_DISCOUNT_H */