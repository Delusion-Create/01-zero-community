#pragma once
#ifndef _MASTERDTO_H_
#define _MASTERDTO_H_

#include "../../GlobalInclude.h"

#include OATPP_CODEGEN_BEGIN(DTO)

/**
 * 维修师傅新增数据传输对象
 */
class MasterAddDTO : public oatpp::DTO
{
	DTO_INIT(MasterAddDTO, DTO);
	// 名称
	API_DTO_FIELD_DEFAULT(String, name, ZH_WORDS_GETTER("master.field.name"));
	// 岗位 用户级别
	API_DTO_FIELD_DEFAULT(Int32, level_cd, ZH_WORDS_GETTER("master.field.age"));
	// 手机号
	API_DTO_FIELD_DEFAULT(String, tel, ZH_WORDS_GETTER("master.field.tel"));
	// 性别
	API_DTO_FIELD_DEFAULT(String, sex, ZH_WORDS_GETTER("master.field.sex"));
	// 邮箱
	API_DTO_FIELD_DEFAULT(String, email, ZH_WORDS_GETTER("master.field.email"));
	// 家庭住址
	API_DTO_FIELD_DEFAULT(String, address, ZH_WORDS_GETTER("master.field.address"));

	// 关联一个PayloadDTO负载数据对象
	CC_SYNTHESIZE(const PayloadDTO*, _payload, Payload);
};

/**
 * 定义一个维修师傅信息的数据传输模型
 */
class MasterDTO : public MasterAddDTO
{
	DTO_INIT(MasterDTO, MasterAddDTO);
	//id
	API_DTO_FIELD_DEFAULT(String, id, ZH_WORDS_GETTER("master.field.id"));
	//用户ID
	API_DTO_FIELD_DEFAULT(String, user_id, ZH_WORDS_GETTER("master.field.user_id"));
	//用户密码
	API_DTO_FIELD_DEFAULT(String, password, ZH_WORDS_GETTER("master.field.password"));

	//用户地区
	API_DTO_FIELD_DEFAULT(String, location_cd, ZH_WORDS_GETTER("master.field.location_cd"));

	//用户年龄
	API_DTO_FIELD_DEFAULT(Int32, age, ZH_WORDS_GETTER("master.field.age"));

	//业务ID
	API_DTO_FIELD_DEFAULT(String, b_id, ZH_WORDS_GETTER("master.field.b_id"));

	//数据状态
	API_DTO_FIELD_DEFAULT(String, status_cd, ZH_WORDS_GETTER("master.field.status_cd"));

};

/**
 * 定义一个维修师傅分页传输对象
 */
class MasterPageDTO : public PageDTO<MasterDTO::Wrapper>
{
	DTO_INIT(MasterPageDTO, PageDTO<MasterDTO::Wrapper>);
};


#include OATPP_CODEGEN_END(DTO)
#endif // _MASTERDTO_H_